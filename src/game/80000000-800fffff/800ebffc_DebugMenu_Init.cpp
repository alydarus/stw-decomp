/* DebugMenu_Init @ 800ebffc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5) */
/* Debug options object at 803a64dc: on, held and timer as in its constructor 800ec974; difficulty as in MarkDifficulty there. */
/* Reset of a per-type table: 0x166 byte flags from +0x28 cleared and 0x166 ids from +0x1f0 set to -1 (one counted
 * loop), 0x18 words from +0x190 cleared, +0x790/+0x794 cleared; one flag chosen by the mode byte +0x28 of the
 * global at 803a7b14 (0/1/2/other -> the flags at +0x46/+0x45/+0x44/+0x43); three flags copied from the bytes
 * howard / ian; +0x799/+0x797 cleared. The flags are written as table entries (index = offset - 0x28). No Xbox
 * pair. */
typedef unsigned char u8;

struct Cfg {
    char x0[0x28];
    u8 difficulty;
};
extern Cfg D_803a7b14;

struct O {
    char x0[0x28];
    u8 on[0x166];
    char x18e[2];
    int held[0x18];
    int timer[0x166];
    char x788[8];
    int target;
    u8 hasTarget;
    char x795[2];
    u8 wanted;
    char x798;
    u8 debugLines;
    char x79a[0x12];
    u8 howard;    /* command line words, 800dee44 */
    u8 ian;
};

extern "C" void DebugMenu_Init(O *o)
{
    for (int i = 0; i < 0x166; i++) {
        o->on[i] = 0;
        o->timer[i] = -1;
    }
    for (int i = 0; i < 0x18; i++)
        o->held[i] = 0;
    o->target = 0;
    o->hasTarget = 0;
    if (D_803a7b14.difficulty == 0)
        o->on[0x46 - 0x28] = 1;
    else if (D_803a7b14.difficulty == 1)
        o->on[0x45 - 0x28] = 1;
    else if (D_803a7b14.difficulty == 2)
        o->on[0x44 - 0x28] = 1;
    else
        o->on[0x43 - 0x28] = 1;
    o->on[0x103 - 0x28] = o->howard;
    o->on[0x5c - 0x28] = o->ian;
    o->on[0x5d - 0x28] = o->ian;
    o->debugLines = 0;
    o->wanted = 0;
}
