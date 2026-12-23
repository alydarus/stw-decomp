/* FUN_802688c0 @ 802688c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/ctx.h"
extern s32 sda13_m61c0;
extern s32 sda13_m61bc;
extern char D_8033E300[];
M2C_UNK fn_80268a34();
M2C_UNK fn_80268a48();
M2C_UNK fn_802a5bec(M2C_UNK);
s32 fn_802a622c(s32);
M2C_UNK fn_802a6294(M2C_UNK, M2C_UNK);
s32 ARGetBaseAddress();
s32 ARGetSize();
M2C_UNK fn_802a7dd4();
M2C_UNK ARQSetChunkSize(M2C_UNK);

void fn_802688c0(void) {
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r3;

    fn_802a6294(((s32)D_8033E300), 4);
    temp_r31 = ARGetSize();
    temp_r31_2 = temp_r31 - ARGetBaseAddress();
    temp_r3 = fn_802a622c(temp_r31_2);
    sda13_m61c0 = temp_r3;
    sda13_m61bc = (s32) (temp_r3 + temp_r31_2);
    fn_802a7dd4();
    ARQSetChunkSize(0x400);
    fn_802a5bec(0);
    fn_80268a34();
    fn_80268a48();
}
