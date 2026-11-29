# simple01: Hello World

The smallest GreenHerb mod. It loads room 109 (stage 1, room 09, the green corridor) without its script,
puts the player at the corridor's south end, and fades "HELLO WORLD" in and out when the room starts.
The player can move again once the text is gone.

![Hello World in room 109](screenshot.png)

## Build

Once configuring SDK you can simply go:

```
build.bat
```

This makes `simple01.dll`.

## Run

```
gh_pc.exe -mod path\to\simple01.dll
```

## How a mod works

A mod is a DLL that uses only `mods/include/gh_mod.h`. The engine is like a black box to it.

- `GH_MOD(g_mod)` exports the mod's description: its name and four callbacks.
- The engine calls `load` once, when the mod starts. This mod asks for its room there.
- `room_start` runs when that room has loaded. This mod creates the text there.
- `frame` runs 30 times a second. This mod fades the text there, one step per frame.
- The fourth callback, `room_end`, isn't used here.
