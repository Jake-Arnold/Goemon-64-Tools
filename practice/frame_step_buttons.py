"""Shared one-boundary controls for the native and Project64 inspectors."""
from tkinter import ttk

from practice.pj64_frame_control import BUTTONS, controller_input


def next_input(button, x, y):
    """One named button with the selected stick, or a fully neutral sample.

    Never inherit held-button defaults or a timeline. A separate neutral
    step provides the release between two presses of the same button.
    """
    if button is None:
        return controller_input([], 0, 0)
    if button not in BUTTONS:
        raise ValueError('Unknown N64 button')
    return controller_input([button], int(x), int(y))


def build_frame_input_controls(parent, variables, on_step, *, boundary='frame'):
    """Immediate buttons first; keep held/combination defaults out of the way."""
    panel = ttk.Frame(parent)
    panel.pack(fill='x')
    row = ttk.Frame(panel)
    row.pack(fill='x')
    ttk.Label(row, text=f'Next {boundary}:').pack(side='left')
    controls = {}
    for name in (None, *BUTTONS):
        caption = 'Neutral' if name is None else name
        control = ttk.Button(row, style='Inspector.TButton', text=caption,
                             width=max(3, len(caption)),
                             command=lambda name=name: on_step(name))
        control.pack(side='left')
        controls[name] = control
    defaults = ttk.Frame(panel)
    ttk.Label(defaults, text='Held / timeline defaults:').pack(side='left')
    for name, var in variables.items():
        ttk.Checkbutton(defaults, style='Inspector.TCheckbutton', text=name,
                        variable=var).pack(side='left')

    def toggle_defaults():
        if defaults.winfo_manager():
            defaults.pack_forget()
            toggle.configure(text='Show held / combo defaults')
        else:
            defaults.pack(fill='x')
            toggle.configure(text='Hide held / combo defaults')

    toggle = ttk.Button(panel, style='Inspector.TButton',
                        text='Show held / combo defaults', command=toggle_defaults)
    toggle.pack(anchor='w')
    return controls
