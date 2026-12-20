/* 802d66e0 EXACT GC/1.2.5n -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802d66e0 */
#include "match/ctx.h"
typedef struct { u8 pad[0x680]; u8 comp[18]; u8 pad2[0x692 - 0x692 + 0]; } S0;
typedef struct S { u8 pad[0x680]; u8 c[0x12]; u16 h692; u16 h694; u8 pad2[4]; unsigned char *cur; } S;
extern S *sda13_m5990;
int fn_802d66e0(void) {
    int off;
    u8 i;
    sda13_m5990->cur += 2;
    if (*sda13_m5990->cur++ != 8) return 10;
    sda13_m5990->h694 = (sda13_m5990->cur[0] << 8) | sda13_m5990->cur[1];
    sda13_m5990->cur += 2;
    sda13_m5990->h692 = (sda13_m5990->cur[0] << 8) | sda13_m5990->cur[1];
    sda13_m5990->cur += 2;
    if (*sda13_m5990->cur++ != 3) return 12;
    for (i = 0, off = 0; i < 3; off += 6, i++) {
        u8 c;
        sda13_m5990->cur++;
        c = *sda13_m5990->cur++;
        if ((i == 0 && c != 0x22) || (i != 0 && c != 0x11)) return 0x13;
        sda13_m5990->c[off] = *sda13_m5990->cur++;
    }
    return 0;
}

