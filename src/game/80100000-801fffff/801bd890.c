/* 801bd890 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801bd890; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801bda40 fills Burns.burn[170], count and silent. 801bda10 tests end at +c.
   The only direct caller (80073ccc) overwrites r3 at 80073cd0, including when the table is empty. */
#include "match/ctx.h"

typedef struct {
    char p0[0xc];
    float end;
    char p10[0x1c - 0x10];
    int over;
    char p20[0x10];
} Burn;
typedef struct {
    Burn burn[170];
    s8 count;
    char p1fe1[3];
    unsigned silent;
} Burns;

extern float sda2_m4fb0;
extern u8 fn_801bda10(Burns *, Burn *);
extern u8 fn_801bcfd4(Burns *, Burn *, int);
extern u8 fn_801bd460(Burns *, Burn *, int);

void fn_801bd890(Burns *burns) {
    Burn *burn;
    int i = 0;
    while (i < burns->count) {
        u8 advance;
        if (burns->silent) {
            burn = &burns->burn[i];
            if (fn_801bda10(burns, burn)) burn->end = sda2_m4fb0;
        }
        advance = 0;
        switch (burns->burn[i].over) {
        case 0:
            advance = fn_801bcfd4(burns, &burns->burn[i], i);
            break;
        case 1:
            advance = fn_801bd460(burns, &burns->burn[i], i);
            break;
        }
        if (advance) i++;
    }
}
