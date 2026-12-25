/* GrabModule_SetState @ 8018d4f4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "include/shared/types.h"
/* names as in 8018cbd4 and match/minotaur_special.h, which is built on it */
typedef struct GrabModule {
    char p0[0x38];
    s16 priority;               /* 0x38 */
    char p3a[0x5c - 0x3a];
    int thrown;                 /* 0x5c the character it throws (8018da04) */
    char p60[0xf8 - 0x60];
    void *victim;               /* 0xf8 */
    char pfc[0x11c - 0xfc];
    u32 mode;                   /* 0x11c */
} GrabModule;
void GrabModule_SetState(GrabModule *grab, u32 mode) {
    grab->mode = mode;
    switch (mode) {
    case 0:
        grab->victim = 0;
        grab->priority = 0;
        grab->thrown = 0;
        break;
    case 1:
        grab->priority = 100;
        break;
    case 5:
        grab->priority = 100;
        break;
    case 2:
        grab->priority = 100;
        break;
    case 3:
        grab->victim = 0;
        grab->priority = 100;
        break;
    case 4:
        grab->priority = 0;
        grab->victim = 0;
        break;
    case 7:
        grab->priority = 45;
        grab->victim = 0;
        break;
    case 6:
        grab->priority = 45;
        grab->victim = 0;
        break;
    }
}
