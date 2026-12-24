/* HydraHeads_SetPlace @ 80149a0c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
f32 sdata_zero(void);
//@ 80149a0c set_vec4_slot
void SetPlace__10HydraHeadsFiiP2V3(char *base, s32 flag, u32 idx, f32 *v) { if (idx != 0 && idx <= 7 && flag == 0) { f32 *d = (f32 *)(base + idx * 0x10); d[0x4C / 4] = v[0]; d[0x50 / 4] = v[1]; d[0x54 / 4] = v[2]; d[0x58 / 4] = v[3]; } }
