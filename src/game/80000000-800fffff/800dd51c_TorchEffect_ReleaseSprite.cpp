/* 800dd51c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ReleaseSprite__11TorchEffectFv */
//CPP
#include "match/ctx.h"

// Frees the quad of an effect (class of exact 800dd374): drops its vertex word and hands the slot back to the bank.
// The -1 is loaded before everything else (800dd528), so it was moved out of a loop: the loop over the one quad
// of the effect, as in 800dd374.
typedef float f32; typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
struct C4 { u8 r, g, b, a; };
struct Ent { f32 x, y, z; C4 c; };
struct Blk { Ent e[16]; };
struct Hd {
    Blk *tab; u16 pad; u16 h6;
    u32 word(u32 i) { return *(u32 *)&(tab->e + h6)[i].c; }
    void word(u32 i, u32 v) { *(u32 *)&(tab->e + h6)[i].c = v; }
};
struct Bank { char p0[0xc]; int xc; };
struct TorchEffect { Bank *bank; char p4[0x10]; Hd *slot; void ReleaseSprite(); };
extern "C" void PageTable_RemoveUse(int *, Hd *);
void TorchEffect::ReleaseSprite() {
    for (u32 i = 0; i < 1; i++) {
        if (slot->word(i) != 0xffffffff) {
            slot->word(i, 0xffffffff);
            PageTable_RemoveUse(&bank->xc, slot);
        }
    }
}
