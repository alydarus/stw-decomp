/* Slot_dtor @ 800746f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Destructor for 0x68-byte Slot_800d874c (paired with 800c65b4 and 8007475c): restores embedded subobject vtable at +0x1c
   (derived D_80316CD0 then base D_80316CC4) before delete. */
#include "match/ctx.h"

typedef struct Sub_800746f4 {
    char p0[8];
    void *vtbl;
} Sub_800746f4;

typedef struct Object_800d874c {
    char p0[0x14];
    Sub_800746f4 sub;
    char p20[0x68 - 0x20];
} Object_800d874c;

extern char D_80316CD0[];
extern char D_80316CC4[];
M2C_UNK fn_80268d78(Object_800d874c *);

Object_800d874c *__dt__15Object_800d874cFv(Object_800d874c *arg0, s16 arg1) {
    if (arg0 != NULL) {
        if (&arg0->sub != NULL) {
            arg0->sub.vtbl = D_80316CD0;
            if (&arg0->sub != NULL) {
                arg0->sub.vtbl = D_80316CC4;
            }
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
