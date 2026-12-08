# PS Vita controls

| Vita | Game |
|---|---|
| D-pad, left stick | move |
| Cross | button 1: shot (torpedoes forward, missiles up) |
| Square | button 2: bomb (depth charges down) |
| START | coin, then 1P start (one press) |
| SELECT (short press, alone) | pause / resume |
| SELECT + L | save state |
| SELECT + R | load state |
| SELECT + START, held 2 s | delete the save state |
| SELECT, held at launch | start fresh, without resuming |

Only player 1 is mapped.

## Saves

- `ux0:data/inthunt/state.bin`: the save state. It is also written every 3 minutes of play and resumed at launch. A bar in the
  corner of the screen confirms: green saved, blue loaded, red failed or deleted.
- High scores: `ux0:data/inthunt/hiscores.bin`, put back after the game's boot.

## Option file

An empty file `ux0:data/inthunt/aspect43` shows the picture in 4:3 instead of full screen.
