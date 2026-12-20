/* ui_dispatch @ 8015a31c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u32 sda13_m6cc4;
extern char D_803AF484[];
void fn_8015e46c(char *, int, int);
void fn_80204340(char *, int, char *);
void fn_8015a31c(char *p, u8 flag) {
  if (flag == 0) {
    switch (*(u32 *)(p + 0x244)) {
      case 0: case 6: fn_8015e46c(p, 0x23, -1); break;
      case 1: case 7: fn_8015e46c(p, 0x24, -1); break;
      case 2: case 8: fn_8015e46c(p, 0x26, -1); break;
      case 3: case 4: case 5: case 9: case 10: default:
        if (sda13_m6cc4 == 0) fn_8015e46c(p, 0x25, -1); else fn_8015e46c(p, 0x23, -1);
        break;
    }
  } else if (*(int *)(p + 0xc4) == 0) {
    switch (*(u32 *)(p + 0x244)) {
      case 0: case 6: fn_80204340(D_803AF484, 0x66, p); break;
      case 1: case 7: fn_80204340(D_803AF484, 0x64, p); break;
      case 2: case 8: fn_80204340(D_803AF484, 0x65, p); break;
      case 3: case 4: case 5: case 9: case 10: default:
        if (sda13_m6cc4 == 0) fn_80204340(D_803AF484, 0x63, p); else fn_80204340(D_803AF484, 0x66, p);
        break;
    }
  }
}
