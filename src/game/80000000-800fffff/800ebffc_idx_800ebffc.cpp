/* idx_800ebffc @ 800ebffc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5) */
/* Reset of a per-type table: 0x166 byte flags from +0x28 cleared and 0x166 ids from +0x1f0 set to -1 (one counted
 * loop), 0x18 words from +0x190 cleared, +0x790/+0x794 cleared; one flag chosen by the mode byte +0x28 of the
 * global at 803a7b14 (0/1/2/other -> the flags at +0x46/+0x45/+0x44/+0x43); three flags copied from the bytes
 * +0x7ac/+0x7ad; +0x799/+0x797 cleared. The flags are written as table entries (index = offset - 0x28). No Xbox
 * pair. */
typedef unsigned char u8;

struct Cfg {
    char x0[0x28];
    u8 x28;
};
extern Cfg D_803a7b14;

struct O {
    char x0[0x28];
    u8 x28[0x166];
    char x18e[2];
    int x190[0x18];
    int x1f0[0x166];
    char x788[8];
    int x790;
    u8 x794;
    char x795[2];
    u8 x797;
    char x798;
    u8 x799;
    char x79a[0x12];
    u8 x7ac;
    u8 x7ad;
};

extern "C" void idx_800ebffc(O *o)
{
    for (int i = 0; i < 0x166; i++) {
        o->x28[i] = 0;
        o->x1f0[i] = -1;
    }
    for (int i = 0; i < 0x18; i++)
        o->x190[i] = 0;
    o->x790 = 0;
    o->x794 = 0;
    if (D_803a7b14.x28 == 0)
        o->x28[0x46 - 0x28] = 1;
    else if (D_803a7b14.x28 == 1)
        o->x28[0x45 - 0x28] = 1;
    else if (D_803a7b14.x28 == 2)
        o->x28[0x44 - 0x28] = 1;
    else
        o->x28[0x43 - 0x28] = 1;
    o->x28[0x103 - 0x28] = o->x7ac;
    o->x28[0x5c - 0x28] = o->x7ad;
    o->x28[0x5d - 0x28] = o->x7ad;
    o->x799 = 0;
    o->x797 = 0;
}
