/* WString_ToInt @ 800081a0  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; from the DOL and the Xbox build)
   Rewrite of a machine-tuned match. Parses the decimal value of a 16-bit character string: the first word of the
   argument is a handle (a pointer to a pointer) to the string record, whose characters start at +0x6 and end with 0;
   the DOL and the Xbox both load twice before adding 6. Each digit is the character minus
   the u16 at 0x804783f8 (r13 - 0x7888). The value is stored through out and the function returns 1.
   Xbox partner 0x11fa0 (thiscall): u16 index, the value multiplied by 10 and then the digit added, returns a byte;
   the GC callers 0x801065cc and 0x801247b4 test the result with clrlwi, so it is declared u8. */
#include "match/ctx.h"

typedef struct S_800081a0 {
    char p0[6];
    u16 chars[];
} S_800081a0;

extern u16 D_804783f8;

u8 toInt__10UNI_STRINGCFPi(S_800081a0 ***s, int *out) {
    u16 *p = (**s)->chars;
    int n = 0;
    u16 i = 0;

    while (p[i] != 0) {
        n *= 10;
        n += p[i++] - D_804783f8;
    }
    *out = n;
    return 1;
}
