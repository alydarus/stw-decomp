/* TacticalModule_mode @ 80137688 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
#include "match/ctx.h"
struct BF7c { u8 f7 : 1; u8 f6 : 1; u8 :6; };
struct BF65 { u8 f7 : 1; u8 :7; };
void fn_80137688(char *m) {
    if (*(unsigned *)(m + 0x3c) == 0 || !((struct BF7c *)(m + 0x7c))->f7) {
        *(int *)(m + 0x78) = 0;
        return;
    }
    if (((struct BF65 *)(*(char **)(m + 0x34) + 0x65))->f7) {
        *(int *)(m + 0x78) = 4;
        return;
    }
    if (*(int *)(*(char **)(m + 0x28) + 0x134) == 1) {
        *(int *)(m + 0x78) = 5;
        return;
    }
    if (*(int *)(*(char **)(m + 0x28) + 0x12c) != 0) {
        if (*(int *)(m + 0x78) == 3) return;
        *(int *)(m + 0x78) = 3;
        ((struct BF7c *)(m + 0x7c))->f6 = 1;
        return;
    }
    if (*(int *)(m + 0x78) == 3) {
        ((struct BF7c *)(m + 0x7c))->f6 = 1;
    }
    *(int *)(m + 0x78) = 1;
}
