/* SwordBeam_LoadModel @ 80284990  EXACT GC/2.7 -O4,s -str pool (worker H2) */
/* length: 802849ec makes it grow to the wanted value and scales the y of the matrix with it. */
/* Set-up of the effect slot D_804550c8 (80124ff0 calls it after loading the assets): the two words of asset record 0x4a
   of the table at D_80359ce0+0x18 (Table_get_word 80062af0), the float +0x54, the slot off. */
#include "match/ctx.h"

/* 0x70-byte effect slot: the pair of words +0/+4 from an asset record, the block +0xc that 800808b8 runs, the float +0x54
   and the byte +0x58 that says the slot runs (80124b18 tests it on D_804550c8 before calling 800808b8). */
typedef struct SwordBeam { u32 x0; u32 x4; u8 pad8[4]; u8 xc[0x48]; f32 length; u8 active; u8 pad59[0x70 - 0x59]; } SwordBeam;
typedef struct Table { char p0[0xc]; int xc[1]; } Table;
typedef struct Assets { u8 pad0[0x18]; Table x18; } Assets;
extern Assets D_80359ce0;
extern const f32 sda2_m2bcc;
u32 *Table_get_word(Table *t, int i);

void SwordBeam_LoadModel(SwordBeam *t) {
    u32 *r = Table_get_word(&D_80359ce0.x18, 0x4a);
    u32 a = r[0];
    f32 k = sda2_m2bcc;
    t->x0 = a;
    t->x4 = r[1];
    t->length = k;
    t->active = 0;
}
