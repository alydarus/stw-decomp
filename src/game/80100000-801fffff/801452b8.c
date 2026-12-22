/* 801452b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801452b8 */
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
#include "match/ctx.h"
/* from Ghidra + RING_POST macro ([FP-CODDOG2] rule 1) */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fbac8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct C { char p0[0x30c]; B8 b30c; } C;
typedef struct F { char p0[0x24c]; B8 b24c; } F;
typedef struct T { char p0[0x3c]; B8 b3c; } T;
/* the control object at +0x28 (CMControl of combat_module.h): +0xfc character, +0x11c and +0x12c modes */
typedef struct K { char p0[0xfc]; F *xfc; char p100[0x11c - 0x100]; int melee_flag; char p120[0x12c - 0x120]; int script_override; } K;
typedef struct O { char p0[0x28]; K *x28; C *host; T *x30; char p34[0x3c - 0x34]; void *x3c; char p40[4]; int x44; char p48[0x50 - 0x48]; float x50; char p54[0x64 - 0x54]; B8 b64; B8 b65; char p66[2]; int x68; } O;
extern void fn_80142738(O *, int);
void fn_801452b8(O *o) {
    if (o->x50 <= 0.0f) {
        o->x50 = 0.0f;
        o->x68 = 3;
        if (!o->x3c || o->b64.b7) {
            fn_80142738(o, 1);
        } else {
            if (o->b65.b0) {
                switch (o->x28->script_override) {
                case 2:
                    fn_80142738(o, 2);
                    goto end;
                case 1:
                    fn_80142738(o, 7);
                    goto end;
                }
                o->b65.b0 = 0;
            }
            if (o->x28->melee_flag != 1) {
                if (o->x44 != 1) fn_80142738(o, 0);
            } else {
                if (o->x30->b3c.b0) {
                    fn_80142738(o, 9);
                } else {
                    if (o->host->b30c.b0) {
                        u8 ok = 1;
                        B8 *b = &o->x28->xfc->b24c;
                        if (!b->b2 && !b->b1) ok = 0;
                        if (!ok) {
                            fn_80142738(o, 10);
                            goto end;
                        }
                    }
                    if (o->x68 != 3) fn_80142738(o, o->x68);
                    else fn_80142738(o, 3);
                }
            }
        }
    }
end:
    {
        char *m = o->x28;
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x4000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(void **)s = o->x3c;
        s->sender = 2;
        s->flag = 1;
        o->x50 = 1.0f;
        fn_80142738(o, 0xd);
    }
}
