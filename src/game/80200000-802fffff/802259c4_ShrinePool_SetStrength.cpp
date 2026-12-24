/* ShrinePool_SetStrength @ 802259c4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x2c of the class table 80339b90. */
#include "match/ctx.h"
/* a texture sequence: entries of 0x10 bytes; the upper half of +0xc of the current one is copied to +0x14 */
struct TexEntry { char p0[0xc]; u32 xc; };
struct TexSequence {
    TexEntry *entries;
    char p4[2];
    u16 index;
    TexEntry &Current() { return entries[index]; }
};
struct Marker { char p0[0xc]; int xc, x10; u16 x14; f32 x18, x1c; char p20[0x3c - 0x20]; TexSequence *sequence; char p40[0x78 - 0x40]; };
struct MarkerPool { char p0[8]; Marker *markers; };
extern "C" f32 D_80339b84[];
extern "C" void ShrinePool_SetStrength(MarkerPool *pool, int index, int value) {
    Marker *m = &pool->markers[index];
    TexSequence *sequence = m->sequence;
    m->xc = value;
    m->x14 = sequence->Current().xc >> 16;
    m->x10 = 1;
    m->x18 = m->x1c = D_80339b84[m->x10];
}
