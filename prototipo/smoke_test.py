"""UI smoke test: reads the game, selects a target locally, saves preview, closes.
Does not call click(), start() or any game action.
"""
import json
from pathlib import Path
import sys
import tkinter as tk
from dataclasses import asdict
from PIL import ImageGrab
from app import Application
from conduit.desktop import dpi_aware

project=Path(sys.argv[1]);output=Path(sys.argv[2]);output.mkdir(parents=True,exist_ok=True)
dpi_aware();root=tk.Tk();app=Application(root,project,auto_connect=True)
errors=[]
def check():
    try:
        assert app.reader is not None and app.state is not None,app.status.get()
        assert app.state.level==91,app.state.level
        assert len(app.target_ids)==16,len(app.target_ids)
        assert 30 in app.target_ids
        app.pick_target(30)
        assert app.target()==30
        assert app.running() is False
        assert app.calibrations=={}
        root.update_idletasks()
        x,y=root.winfo_rootx(),root.winfo_rooty()
        ImageGrab.grab(bbox=(x,y,x+root.winfo_width(),y+root.winfo_height()),all_screens=True).save(output/'preview.png')
        result={'read_only_ui_smoke_test':True,'no_game_clicks':True,'base':hex(app.reader.module.base),
                'module':app.reader.module.name,'state':asdict(app.state),'leaf_options':len(app.target_ids),
                'local_target_selected':app.target(),'local_path':app.path_text.get()}
        (output/'leitura_live.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8')
    except Exception as e:errors.append(str(e))
    finally:app.close()
root.after(2500,check);root.mainloop()
if errors:raise RuntimeError(errors)
print('UI smoke test OK; live state read; local target selected; no game input sent.')
