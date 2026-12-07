"""Optional private X11 display for Linux batch launches only."""
from __future__ import annotations

import os
from pathlib import Path
import shutil
import sys


def background_command(command, enabled, run_dir):
    """Return argv and child environment, without touching the desktop environment.

    One Xvfb server serves the entire isolated suite; xvfb-run chooses a free
    display and supplies its own Xauthority cookie. No visible fallback.
    """
    if not enabled:
        return list(command), None
    if not sys.platform.startswith('linux'):
        raise ValueError('Background execution currently requires Linux/Xvfb')
    tools = {name: shutil.which(name) for name in ('xvfb-run', 'Xvfb', 'xauth')}
    if not all(tools.values()):
        raise ValueError('Background execution requires xvfb and xauth. On Ubuntu/Debian: sudo apt install xvfb xauth. Or disable Background execution.')
    env = os.environ.copy()
    env['SDL_VIDEODRIVER'] = 'x11'
    env.pop('WAYLAND_DISPLAY', None)
    env.pop('WAYLAND_SOCKET', None)
    return [tools['xvfb-run'], '-a', '-e', str(Path(run_dir) / 'display.log'),
            '-s', '-screen 0 1280x720x24 -nolisten tcp', *command], env
