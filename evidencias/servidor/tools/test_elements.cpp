// compilar (em /work/tools): g++ -std=gnu++20 -fpermissive -w -O1 -I../cgame/gs/template -I../cgame/common -DUSER_CLASS_COUNT=16 test_elements.cpp -o te  (USER_CLASS_COUNT = valor de cnet/include/localmacro.h)
// test_elements.cpp - carrega elements.data (1.8.0, v531) com o elementdataman portado.
// Uso: test_elements <caminho/elements.data>
// Imprime: versao do cabecalho, sucesso, bytes consumidos x tamanho do arquivo e contagem por DATA_TYPE.
// Truques (so no teste): 'protected/private -> public' para ler os arrays e hook de fclose() para saber a
// posicao final do arquivo sem alterar o fonte do servidor.
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <ctime>
#include <vector>
#include <unordered_map>
#include <map>
#include <string>
#include <algorithm>
#include <sys/stat.h>

static long g_pos = -1, g_size = -1;
static int test_fclose(FILE * f)
{
	g_pos = ftell(f);
	fseek(f, 0, SEEK_END);
	g_size = ftell(f);
	return fclose(f);
}

#define ELEMENTS_CHECK_SIZES 1
static int g_mismatch = 0;
void elements_size_mismatch(const char * w, int got, int exp) { if (g_mismatch++ < 20) printf("TAMANHO DIFERENTE: %s got=%d esperado=%d\n", w, got, exp); }
#define protected public
#define private public
#include "elementdataman.h"
#undef protected
#undef private
#define fclose(f) test_fclose(f)
#include "elementdataman.cpp"
#undef fclose

int main(int argc, char ** argv)
{
	if (argc < 2) { fprintf(stderr, "uso: %s elements.data\n", argv[0]); return 2; }
	FILE * f = fopen(argv[1], "rb");
	if (!f) { perror("open"); return 2; }
	unsigned int ver = 0;
	fread(&ver, 4, 1, f);
	fclose(f);
	printf("versao no arquivo: 0x%08X | ELEMENTDATA_VERSION do fonte: 0x%08X\n", ver, (unsigned)ELEMENTDATA_VERSION);

	elementdataman * m = new elementdataman;
	int r = m->load_data(argv[1]);
	printf("load_data retorno: %d (%s)\n", r, r == 0 ? "SUCESSO" : "FALHA");
	printf("bytes consumidos pelos arrays: %ld / tamanho do arquivo: %ld\n", g_pos, g_size);
	// Cauda: secao talk_proc (dialogos de NPC). O load_data do servidor a ignora (bloco comentado no fonte 1.7.6);
	// aqui ela e percorrida com talk_proc::load para provar que o arquivo fecha exatamente no EOF.
	long tail_end = -1; unsigned int ntalk = 0;
	{
		FILE * g = fopen(argv[1], "rb");
		fseek(g, g_pos, SEEK_SET);
		if (fread(&ntalk, 4, 1, g) == 1 && ntalk < 100000)
		{
			for (unsigned int i = 0; i < ntalk; i++) { talk_proc tp; tp.load(g); }
			tail_end = ftell(g);		}
		fclose(g);
	}
	printf("registros com tamanho diferente do struct: %d\n", g_mismatch);
	bool exact = (tail_end == g_size);
	printf("cauda talk_proc: %u entradas, termina em %ld -> %s\n", ntalk, tail_end, exact ? "EXATO (arquivo inteiro consumido)" : "DIFERENTE");

	size_t total = 0;
	int ntypes = 0, nonempty = 0;
#define CNT(dt, arr) { size_t n = m->arr.size(); printf("%3d %-45s %8zu\n", (int)dt, #dt, n); total += n; ntypes++; if (n) nonempty++; }
#include "elements_arrays.inc"
#undef CNT
	printf("tipos: %d (nao vazios: %d) | registros totais: %zu\n", ntypes, nonempty, total);
	printf("ids indexados: essence=%zu addon=%zu talk=%zu face=%zu recipe=%zu config=%zu home=%zu\n",
		m->essence_id_index_map.size(), m->addon_id_index_map.size(), m->talk_id_index_map.size(),
		m->face_id_index_map.size(), m->recipe_id_index_map.size(), m->config_id_index_map.size(), m->home_id_index_map.size());
	{
		unsigned int mask = 0;
		printf("CHARRACTER_CLASS_CONFIG:");
		for (size_t i = 0; i < m->character_class_config_array.size(); i++)
		{
			unsigned int c = m->character_class_config_array[i].character_class_id;
			printf(" %u", c); if (c < 32) mask |= 1u << c;
		}
		printf(" | mascara de classes = 0x%X (USER_CLASS_COUNT=%d, esperada 0x%X)\n", mask, (int)USER_CLASS_COUNT, (1u << USER_CLASS_COUNT) - 1);
	}
	return (r == 0 && exact) ? 0 : 1;
}
