# Airstrike

## 1.0p6r4 (SDL3)

* **Ctrl+X** quits the game.
* **Alt+Enter** switches between full screen and window.

## 1.0p6r3 (SDL3)

* **Alt+Enter** switches between full screen and window.

## 1.0 pre6 Release 2 (SDL3)

* This version uses SDL 3 instead of SDL 2. The DLLs it needs are in the release zip; the
  kLIBC runtime (`libcn0`, `libgcc1`) must be installed. Where this file still says SDL2
  below, it describes the earlier release.
* SDL3 for OS/2 is still an alpha port. Building needs the SDL3 tree in `LIBs/LIB-SDL3`
  next to this repository (see the makefile, `SDL3DIR`).
* Tried only in an ArcaOS virtual machine.


A two-player aerial combat game. Fly biplanes, drop bombs, fire cannons, and
dogfight against an opponent or an AI over a scrolling landscape — first player
to 5 points wins.

Originally written by Ulf Ekström with contributions from Eero Tamminen,
Peter Eismann, Alessandro Giusti, and others.

![Airstrike ScreenShot](/doc/AirStrike.png)

## Requirements

- SDL 2.x
- SDL2_image
- SDL2_mixer

## Building

**Linux:**
```
cd src
make
```

For the sound target:
```
make airstrike-sound
```

**ArcaOS / OS/2:**
See `air_os2.txt`.

## Running

```
./airstrike
```

Configuration is read from `airstrikerc` in the current directory and
`$HOME/.airstrikerc`. All options are set in those files; there are no
command-line flags.

### Config file options

| Option | Default | Description |
|--------|---------|-------------|
| `screen.width` | 800 | Window width |
| `screen.height` | 600 | Window height |
| `fullscreen` | 0 | Start in fullscreen (1 = yes) |
| `nr_players` | 1 | Number of human players (0, 1, or 2) |
| `sound` | 0 | Enable sound (1 = yes) |
| `alpha` | 0 | Alpha blending level (0 = off, 1 = per-surface, 2 = per-pixel) |

## Controls

### In-game

| Key | Action |
|-----|--------|
| Arrow keys | Steer / accelerate (right player) |
| W A S D | Steer / accelerate (left player) |
| Enter | Fire (right player) |
| Space | Fire (left player) |
| Esc | Open menu / pause |
| S | Save screenshot (screenshot.bmp) |

Key bindings can be remapped from the in-game Players Setup menu.

### Menu navigation

| Key | Action |
|-----|--------|
| Up / Down | Move selection |
| Any other key | Confirm |
| Esc | Go back |

## Authors

- Ulf Ekström — original game, programming and graphics
- Eero Tamminen — sound and graphics
- Peter Eismann — Windows port
- Alessandro Giusti — graphics
- Martin Iturbide — ArcaOS / OS/2 SDL2 port

## License

GPL — see `COPYING` for details.
Some sound files are believed to be in the public domain.

## Links

- Original project: http://icculus.org/airstrike
- ArcaOS port notes: `air_os2.txt`
