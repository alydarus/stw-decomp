/* FUN_8017d9fc @ 8017d9fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8032e05c[];
extern char D_80316CD0[];
extern char D_80316CC4[];
extern char D_80316CF0[];
/* destructor: own vtable, then the member at +0x5c (vtable at +0x64) down to its base, then the base (8, 0xc cleared) */
typedef struct Member5c { u8 x0[8]; const void *vtbl; } Member5c;
typedef struct Ent5c { const void *vtbl; u8 x4[4]; s32 x8; s32 xc; u8 x10[0x5c - 0x10]; Member5c m; } Ent5c;
M2C_UNK Memory_Free(Ent5c *);

Ent5c *__dt__6PickupFv(Ent5c *arg0, s16 arg1) {
    if (arg0 != NULL) {
        arg0->vtbl = D_8032e05c;
        if (&arg0->m != 0) {
            arg0->m.vtbl = D_80316CD0;
            if (&arg0->m != NULL) {
                arg0->m.vtbl = D_80316CC4;
            }
        }
        if (arg0 != NULL) {
            arg0->vtbl = D_80316CF0;
            arg0->x8 = 0;
            arg0->xc = 0;
        }
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
