/* 801d4c20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d4c20; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct E { char p[0xc4]; int char_type; char pc8[0x254 - 0xc8]; int activity_id; char p258[0x352 - 0x258]; F8 f352; } E;
typedef struct S { char p[0x20]; unsigned int x20; char x24[0x40 - 0x24]; E *x40; char p44[4]; float x48; float *x4c;
    u8 x50; char p51[3]; float x54; u8 x58; u8 x59; } S;
extern "C" {
extern u8 fn_80066998(S *);
extern void Entity_set_enabled(S *, int);
extern int __cvt_fp2unsigned(float);
extern void fn_801b86f8(void *, void *, S *, E *, int, int, int, float);
extern void *fn_801b782c(void *, void *, S *, E *, int, int, int, float);
extern void fn_801b87d4(void *, void *, S *, E *, int, int, float);
extern void *fn_801b7a48(void *, void *, S *, E *, int, int, float);
extern char D_803c76ec[];
extern int D_80302220[];
extern u8 sda_m6874;
extern float sda_m8000;
extern float sda2_m4cb4;
extern float sda2_m4cb8;
extern float sda2_m4c9c;
}
static inline bool cnt(S *s) { return (unsigned int)s->x50++ >= 3u; }
extern "C" void fn_801d4c20(S *s) {
    bool go;
    bool c;
    E *e;
    if (!fn_80066998(s)) return;
    go = 0;
    if (s->x4c) {
        if (*s->x4c <= sda2_m4cb4) {
            bool t = s->x59 == 0;
            s->x59 = 1;
            go = t;
        } else {
            s->x59 = 0;
        }
    } else if (s->x20) {
        s->x20--;
    } else {
        go = 1;
    }
    if (!go) return;
    go = 0;
    if (s->x40->f352.a1 && s->x40->f352.a2) go = 1;
    if (go) {
        if (++sda_m6874 == 5) sda_m6874 = 0;
        e = s->x40;
        if (e->char_type == 0) {
            if (e->activity_id == 7 || e->activity_id == 6) {
                c = 1;
            } else {
                c = s->x50 >= 3; s->x50++;
            }
        } else {
            s->x50 = 0;
            c = 1;
        }
        if (c) {
            switch (s->x58) {
            case 0: fn_801b86f8(D_803c76ec, s->x24, s, s->x40, D_80302220[sda_m6874], 0, 0, s->x48); break;
            case 1: fn_801b86f8(D_803c76ec, s->x24, s, s->x40, D_80302220[sda_m6874], 1, 0, s->x48); break;
            case 2: fn_801b782c(D_803c76ec + 0x360, s->x24, s, s->x40, D_80302220[sda_m6874], 0, 0, s->x48); break;
            case 3: fn_801b782c(D_803c76ec + 0x360, s->x24, s, s->x40, D_80302220[sda_m6874], 1, 0, s->x48); break;
            case 4: fn_801b86f8(D_803c76ec, s->x24, s, s->x40, D_80302220[sda_m6874], 0, 0, s->x48); break;
            case 5: fn_801b86f8(D_803c76ec, s->x24, s, s->x40, D_80302220[sda_m6874], 1, 0, s->x48); break;
            }
        } else {
            switch (s->x58) {
            case 0: fn_801b87d4(D_803c76ec, s->x24, s, s->x40, 0, 0, sda2_m4c9c + s->x48); break;
            case 1: fn_801b87d4(D_803c76ec, s->x24, s, s->x40, 1, 0, sda2_m4c9c + s->x48); break;
            case 2: fn_801b7a48(D_803c76ec + 0x360, s->x24, s, s->x40, 0, 0, sda2_m4c9c + s->x48); break;
            case 3: fn_801b7a48(D_803c76ec + 0x360, s->x24, s, s->x40, 1, 0, sda2_m4c9c + s->x48); break;
            case 4: fn_801b87d4(D_803c76ec, s->x24, s, s->x40, 0, 0, sda2_m4c9c + s->x48); break;
            case 5: fn_801b87d4(D_803c76ec, s->x24, s, s->x40, 1, 0, sda2_m4c9c + s->x48); break;
            }
        }
    } else {
        s->x50 = 0;
    }
    if (s->x54 != sda2_m4cb8) {
        s->x20 = __cvt_fp2unsigned(s->x54 * sda_m8000);
    } else {
        Entity_set_enabled(s, 0);
    }
}
