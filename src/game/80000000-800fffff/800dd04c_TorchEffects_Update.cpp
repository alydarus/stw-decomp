/* TorchEffects_Update @ 800dd04c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a near/pragma-steered match)
 * For each of the owner's +0x5 entities (+0xc): when DistanceFade_Update accepts the entity's +0x40/+0x4 against the vector
 * at 0x803849c8+0x1c, TorchEffect_Animate(entity, c, &owner+0x2c) runs; otherwise byte 3 of row +0x6 of the 4-byte rows at
 * +0x140 of the entity's +0x14 block is cleared.
 * Grey decision: the rows are reached through a char * view of their base. Evidence: the DOL adds the scaled row to
 * the block pointer and stores with the +0x143 displacement (add at 0x800dd0d4, stb 0x143 at 0x800dd0d8); plain
 * indexing gives addi +0x143 plus stbx.
 * Shape notes: DistanceFade_Update returns an int; the caller tests its low byte at 0x800dd098. v declared before q and q assigned
 * first gives the DOL registers. */
/* GC 80199c8c..80199d0c reads two thresholds and writes the result in the first float; Xbox 0x5a59e..a5 tests al and 0x5a5c9 clears byte 0x143+4*row. */
/* Corrections reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct V3 { f32 x, y, z; } V3;
typedef u8 Row[4];
typedef struct Block { char p0[0x140]; Row colors[16]; char p180[0x198-0x180]; } Block;
/* GC 800a934c allocates 0x198 bytes; 8019a2bc/c4 assigns indices below 16; 800dd674 and 800dd68c select the UV and colour rows. */
typedef struct Sel { Block *block; char p4[2]; u16 row; } Sel;
struct Params { f32 x0, x4, x8; };
typedef struct Ent {
    char p0[4];
    V3 at004;
    char p10[4];
    Sel *at014;
    char p18[0x40 - 0x18];
    Params at040;
} Ent;
typedef struct TorchEffects {
    char p0[5];
    u8 count;
    char p6[0xc - 6];
    Ent **ents;
    char p10[0x2c - 0x10];
    char at02c[0x14];
} TorchEffects;
typedef struct Cam { char p0[0x1c]; V3 at01c; } Cam;

extern Cam D_803849c8;
extern "C" int DistanceFade_Update(Params *p, const V3 *u, const V3 *v);
extern "C" void TorchEffect_Animate(Ent *e, u8 c, void *q);

extern "C" void TorchEffects_Update(TorchEffects *o, u8 c)
{
    V3 *v;
    void *q;
    int i;

    q = o->at02c;
    v = &D_803849c8.at01c;

    for (i = 0; i < o->count; i++) {
        if ((u8)DistanceFade_Update(&o->ents[i]->at040, &o->ents[i]->at004, v)) {
            TorchEffect_Animate(o->ents[i], c, q);
        } else {
            ((u8 *)&o->ents[i]->at014->block->colors)[sizeof(Row) * o->ents[i]->at014->row + 3] = 0;
        }
    }
}
