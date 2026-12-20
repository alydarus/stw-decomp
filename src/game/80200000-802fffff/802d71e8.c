/* 802d71e8 EXACT GC/1.2.5n -O4,p -inline auto - worker FP func fn_802d71e8 */
#include "match/ctx.h"
#include "match/ctx.h"
/* 802d71e8: THP decoder __THPRestartDefinition (DRI marker: restart interval), from the THPDec.c of the Dolphin THP
   library; built like its THP neighbours (1.2.5n -O4,p -inline auto). sda13_m5990 = __THPInfo. */
typedef struct THPFileInfo {
    u8 pad[0x69c];
    u8 *file;
    u8 pad6a0[0x6a9 - 0x6a0];
    u8 RST;
    u16 nMCU;
    u16 currMCU;
} THPFileInfo;
extern THPFileInfo *sda13_m5990;
void fn_802d71e8(void) {
    sda13_m5990->RST = 1;
    sda13_m5990->file += 2;
    sda13_m5990->nMCU = (u16)(sda13_m5990->file[0] << 8 | sda13_m5990->file[1]);
    sda13_m5990->file += 2;
    sda13_m5990->currMCU = sda13_m5990->nMCU;
}
