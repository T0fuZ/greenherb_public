# GreenHerb

> **The first release is in the works. Stay tuned!** Follow the progress on
> [YouTube](https://www.youtube.com/@t0fuz283) and [Discord](https://discord.gg/8EhVNDVysP).

**A new engine for classic survival horror, written from scratch in C, running natively on PC (raw OpenGL) and on PlayStation 1 (original PsyQ 4.6 SDK).**
On PlayStation 1 the GreenHerb engine has limited features.

GreenHerb started as a PlayStation 1 engine and is now a native Windows game (OpenGL). It loads
the original game data from **your own copy** of the 1996 PlayStation classic (Director's Cut, USA,
`SLUS-00551`) and plays it with an engine that is faster and open to things the original never did:

- Enemies from different games in the same room (with those games' discs, see below)
- Weapons that were cut or PC-only
- New cutscenes, outfits and rooms
- Gameplay reverse-engineered from the retail game, so it plays the way you remember
- No PS1 limits on memory, models or textures, so more can happen on screen at once

## Status

Work in progress. **The first release is for PC (Windows).** The PlayStation 1 version will be
worked on too, but it comes after the PC release. Unfortunately, the PS1 version will never have
every feature of the PC engine: the console's memory and speed are too small for some of them.

This repository is the public home of GreenHerb: release builds, the data tool and the changelog
will appear here. The engine source is not public yet.

## What you need

GreenHerb ships **no game files**. Everything comes from discs you own. The base game is required;
the extras are optional and switch on only when you supply that game too:

| Content | Needs your own copy of |
|---|---|
| Base game (required) | Resident Evil Director's Cut, PlayStation, USA (`SLUS-00551`) |
| Ingram MAC-10 | Resident Evil, PC (version to be confirmed) |
| Licker, Mr. X | Resident Evil 2, PlayStation (Leon disc, `SLUS-00748`) |
| Nemesis | Resident Evil 3, PlayStation (version to be confirmed) |
| Battle Mode, Gold Tyrant, Tick, Wesker zombie, Chris's blue and Jill's green outfits | Resident Evil, Sega Saturn (version to be confirmed) |

Without an optional disc, GreenHerb runs fine; that content is simply left out.

The table is not complete. Many game modes and mods need content from **specific versions** of
the original games, from the first Resident Evil up to and not limited to Code: Veronica. Each
release will list exactly which games and versions its modes need.

Releases also include **original assets** made by the GreenHerb team (new art, textures, models and
sounds). These are our own work, not taken from any game, and are credited below.

## How it will work

A release contains the Windows executable and a data tool:

1. You point the tool at your disc images (bin/cue, or the PC game folder).
2. It checks each one against known hashes, extracts the files it needs and converts them on
   your machine into a GreenHerb data folder.
3. You run GreenHerb, which reads that folder directly. No disc image, emulator or console is
   needed.

## Follow the development

- YouTube: https://www.youtube.com/@t0fuz283
- Discord: https://discord.gg/8EhVNDVysP
- Patreon: https://www.patreon.com/cw/greenherb
- Buy me a coffee: https://buymeacoffee.com/t0fuzzerw

## Credits

- Tofu (T0fuZ): engine, reverse engineering, tools
- Original assets: credited per release in `CREDITS.md`

## Disclaimer

GreenHerb is an unofficial, non-commercial fan project. It is not affiliated with, endorsed or
sponsored by Capcom. All game names and trademarks belong to their respective owners. This
project contains no copyrighted game data: you need your own legally obtained copy of the game.
The original assets in the releases belong to their creators and are shared with their permission.
