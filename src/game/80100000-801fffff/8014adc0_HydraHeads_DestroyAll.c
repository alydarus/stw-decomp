/* HydraHeads_DestroyAll @ 8014adc0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct Ent { char pad[0xc4]; s32 kind; };
struct Sx {
    char p0[0x20]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; char p1[3]; s32 i24;
    char p2[0x20e - 0x28]; u8 n; char p3[2]; u8 destroyed_heads;
    char p4[0x2dc - 0x212]; u8 raised[8];
    char p5[0x2ec - 0x2e4]; struct Ent *ents[8];
    void *objs[16]; void *x;
};
void Ent_ACT_HYDRA_HEAD_start_destruction(void *);
void Ent_ACT_HYDRA_HEAD_start_strain(void *, s32);
void Ent_ACT_HYDRA_HEAD_set_state(void *, s32);
void ActiveCharacters_RumbleLong(void *);
extern char D_80358F58[];
//@ 8014adc0 HydraHeads_DestroyAll
void HydraHeads_DestroyAll(struct Sx *p) {
    s8 i;
    p->b0 = 1;
    for (i = 0; i <= 7; i++) {
        if (p->raised[i] != 0) { p->raised[i] = 0; Ent_ACT_HYDRA_HEAD_start_destruction(p->objs[i]); p->destroyed_heads += 1; }
    }
}
