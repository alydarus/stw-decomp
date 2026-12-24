/* 801cee08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Speech_react_to_hit; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the character fields are
   named as in character_generated.h and health_generated.h. near_targets is the list of 801e5bd8. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct E { char p[0xc4]; int char_type; char pc8[0x232 - 0xc8]; u8 alliance_group; } E;
typedef struct P { char p[0x232]; u8 alliance_group; char p233[0x570 - 0x233]; E **near_targets; char p574[0xc]; int hurt_timer; } P;
extern u32 sda_m68a8;
extern P *sda_m7708;
extern float sda_m8000;
extern char sda_m6630;
extern u8 D_803caaec[];
extern u8 D_803cab44[];
extern u32 D_8038ca98[];
extern int fn_802060e0(void *);
extern u32 __cvt_fp2unsigned(float);
extern u8 fn_8015b128(int);
extern u8 fn_8015b440(int);
extern void fn_8015e46c(E *, int, int);
static inline void clr(E **c, int z) {
    int i;
    for (i = z; i < 6; i++) c[i] = (E *)z;
}
static inline E *pick(E **c) {
    int k;
    for (k = 0; k < 6; k++) {
        E *e;
        e = c[k];
        if (e && fn_802060e0(&sda_m6630) < D_803cab44[k]) return e;
    }
    return 0;
}
static inline void act(const E *e) {
    u8 b;
    if (e) {
    b = e->alliance_group;
    sda_m68a8 = __cvt_fp2unsigned(sda_m8000);
    if (!(D_8038ca98[b] & (1 << sda_m7708->alliance_group)) && !fn_8015b128(3) && !fn_8015b440(3)) fn_8015e46c(((E *)e), 10, -1);
    }
}
void Speech_react_to_hit(E *self) {
    E *c[6];
    int i;
    E *e;
    if (sda_m68a8 != 0) return;
    clr(c, 0);
    for (i = 0; i < sda_m7708->hurt_timer; i++) {
        E *x;
        x = sda_m7708->near_targets[i];
        if (x != self) c[D_803caaec[x->char_type]] = x;
    }
    act(pick(c));
}
