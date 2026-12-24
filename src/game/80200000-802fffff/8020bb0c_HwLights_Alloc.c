/* HwLights_Alloc @ 8020bb0c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct Sl { char p[0x18]; int st; char q[4]; } Sl;
extern Sl tab_803d8a28[];
extern int cnt;
void HwLights_SetMode(int, int);
int HwLights_Alloc(void) {
    int i;
    for (i = 0; i < cnt; i++) {
        if (tab_803d8a28[i].st == 3) {
            tab_803d8a28[i].st = 0;
            HwLights_SetMode(i, tab_803d8a28[i].st);
            return i;
        }
    }
    return cnt++;
}
