/* Hello World - the smallest GreenHerb mod.
 * It loads one room, shows "HELLO WORLD" fading in and out, then lets you play.
 * A mod is a DLL: the engine calls the functions listed in g_mod (at the bottom).
 *
 * Author: T0fuZ */

#include "gh_mod.h"     /* the whole mod API: every gh_... call */

/* how long each part lasts, in frames (30 = one second) */
#define FADE_IN   30
#define HOLD      60
#define FADE_OUT  30

enum { WAIT, IN, SHOW, OUT, DONE };    /* the steps of the little show */

static int g_step;      /* which step we are on */
static int g_t;         /* frames left in this step */
static int g_text;      /* our text's handle */

/* called once when the mod starts: pick the room and where the player stands */
static void hello_load(void)
{
    /* stage 1, room 09 (a 1F corridor), its own script off.  In the future rooms will be picked by name, so a
     * mod can load a base game's room or a custom room from another mod; numbers like these will still work. */
    gh_room_load(1, 0x09, GH_ROOM_NO_SCRIPT);
    gh_player_place(17800, 0, 7700, 2847);        /* x, y, z, facing (4096 = a full turn) */
}

/* called when the room has loaded: make the text, invisible for now */
static void hello_start(GhRoom *r)
{
    g_text = gh_text_new("HELLO WORLD", GH_CENTER, GH_CENTER);
    if (g_text < 0) { g_step = DONE; return; }    /* no text slot free: skip the show */
    gh_text_alpha(g_text, 0);                     /* 0 = see-through .. 255 = solid */
    gh_player_hold(1);                            /* the player can't move during the show */
    gh_log("hello, world");                       /* a line in the log */
    g_step = IN;
    g_t = FADE_IN;
}

/* called every frame: fade in, wait, fade out, then give the player back.
 *
 * "Every frame" is a game frame: the game runs at 30 a second, like the PlayStation original, so all
 * counting here is in 30ths of a second.  The screen still shows 60 a second: between two game frames the
 * engine draws an extra picture with every 3D polygon moved half way from where it was to where it is
 * going (F6 turns it off).  Your code doesn't do anything for that - it only sees the 30.  2D things like
 * this text aren't blended, so the fade steps 30 times a second. */
static void hello_frame(GhRoom *r)
{
    switch (g_step) {
    case IN:
        g_t--;
        gh_text_alpha(g_text, 255 * (FADE_IN - g_t) / FADE_IN);
        if (g_t == 0) { g_step = SHOW; g_t = HOLD; }
        break;
    case SHOW:
        if (--g_t == 0) { g_step = OUT; g_t = FADE_OUT; }
        break;
    case OUT:
        g_t--;
        gh_text_alpha(g_text, 255 * g_t / FADE_OUT);
        if (g_t == 0) {
            gh_text_free(g_text);
            gh_player_hold(0);
            g_step = DONE;
        }
        break;
    }
}

/* what the engine reads: API version, name, description, then our functions (0 = not used) */
static const GhMod g_mod = {
    GH_API_VERSION,
    "simple01", "Hello World in room 109",
    hello_load,     /* load: once at the start */
    hello_start,    /* room: each time a room starts */
    hello_frame,    /* frame: every frame */
    0
};

GH_MOD(g_mod)       /* hands g_mod to the engine */
