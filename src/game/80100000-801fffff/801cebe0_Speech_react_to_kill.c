/* 801cebe0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Speech_react_to_kill; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the character fields are
   named as in character_generated.h and health_generated.h. near_targets is the list of 801e5bd8. */
/* near_targets (+0x570) is the list 801e5bd8 names; 801e3560 and others walk it. */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct A {
    char p0[0xc4];
    int char_type;
    char pc8[0x232 - 0xc8];
    u8 alliance_group;
} A;
typedef struct P {
    char p0[0x232];
    u8 alliance_group;
    char p233[0x570 - 0x233];
    A **near_targets;
    char p574[0x580 - 0x574];
    int hurt_timer;
} P;
extern u8 D_803caaec[];
extern u8 D_803cab44[];
extern u32 D_8038ca98[];
extern P *sda_m7708;
extern u32 sda_m68a8;
extern float sda_m8000;
extern char sda_m6630;
extern int fn_802060e0(void *);
extern int __cvt_fp2unsigned(float);
extern u8 fn_8015b128(int);
extern u8 fn_8015b440(int);
extern void fn_8015e46c(A *, int, int);
extern void Announcer_play_line0(void);
static inline void clr(A **c, int z) {
    int i;
    for (i = z; i < 6; i++) c[i] = (A *)z;
}
static inline A *pick(A **c) {
    int k;
    for (k = 0; k < 6; k++) {
        A *e;
        e = c[k];
        if (e && fn_802060e0(&sda_m6630) < D_803cab44[k]) return e;
    }
    return 0;
}
static inline void act(const A *o, const A *e) {
    u8 b;
    if (e) {
        b = e->alliance_group;
        sda_m68a8 = __cvt_fp2unsigned(sda_m8000);
        if (!fn_8015b128(3) && !fn_8015b440(3)) {
            if (D_8038ca98[b] & (1 << sda_m7708->alliance_group)) {
                if (!(D_8038ca98[b] & (1 << o->alliance_group))) fn_8015e46c((A *)e, 7, -1);
                else fn_8015e46c((A *)e, 0xc, -1);
            } else {
                if (D_8038ca98[b] & (1 << o->alliance_group)) fn_8015e46c((A *)e, 0xb, -1);
                else fn_8015e46c((A *)e, 0xc, -1);
            }
        }
    }
}
void Speech_react_to_kill(A *o) {
    if (D_803caaec[o->char_type] != 1) {
        if (!sda_m68a8) {
            A *c[6];
            int i;
            clr(c, 0);
            for (i = 0; i < sda_m7708->hurt_timer; i++) {
                A *x;
                x = sda_m7708->near_targets[i];
                if (x != o) c[D_803caaec[x->char_type]] = x;
            }
            act(o, pick(c));
        }
    } else {
        Announcer_play_line0();
    }
}
