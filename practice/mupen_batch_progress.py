"""Advisory batch telemetry, independent of replay proof and assertions."""
import json
from pathlib import Path


def publish_progress(path, snapshot):
    """Single active writer; atomic replacement, never fail a replay for telemetry."""
    try:
        path = Path(path)
        pending = path.with_suffix('.tmp')
        pending.write_text(json.dumps(snapshot, allow_nan=False) + '\n', encoding='utf-8')
        pending.replace(path)
    except OSError:
        pass


def describe_progress(snapshot, completed, total, elapsed, idle):
    """Return case-equivalent progress and descriptive text; ETA is approximate."""
    value = float(completed)
    text = f'Completed {completed}/{total} cases'
    if isinstance(snapshot, dict) and snapshot.get('case_count') == total:
        index, frames, steps = (snapshot.get(k) for k in ('case_index', 'frames', 'steps'))
        if (type(index) is int and index == completed + 1 and index <= total
                and type(frames) is int and type(steps) is int and 0 <= frames <= steps <= 600 and steps):
            value += min(frames / steps, .999)
            name = str(snapshot.get('case', ''))[:64]
            phase = snapshot.get('phase')
            stage = {'starting': 'Starting emulator / loading state', 'replaying': 'Replaying',
                     'finalizing': 'Checking assertions / closing emulator'}.get(phase, 'Waiting')
            text += f' | Case {index}/{total}: {name} | {stage} | Frame {frames}/{steps}'
    if completed < total and idle >= 15:
        text += f' | No progress update for {int(idle)}s (waiting)'
    text += f' | Elapsed {duration(elapsed)}'
    if completed and completed < total:
        text += f' | Est. remaining {duration(max(0, elapsed / completed * (total - value)))}'
    elif completed < total:
        text += ' | Est. remaining: calculating'
    return value, text


def duration(seconds):
    minutes, seconds = divmod(int(max(0, seconds)), 60)
    hours, minutes = divmod(minutes, 60)
    return f'{hours}h {minutes:02d}m {seconds:02d}s' if hours else f'{minutes}m {seconds:02d}s'


def plan_mode(plan):
    sweep = plan.get('sweep')
    if sweep:
        return 'Timing sweep: ' + sweep['input']
    return f"Explicit cases: {len(plan.get('cases', []))} (timings defined in plan)"
