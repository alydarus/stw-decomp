/* 80075b58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct E { short a; short b; float f; } E;
extern u32 *sda_m7340;
extern E *sda_m7348;
extern char D_802ef8b8[];
extern void fn_80076030(E **, u32, char *);
extern void fn_80075cc0(u32, u32, u32);
extern void fn_80075dd0(void);
extern void fn_80268d78(void *);
static inline u32 Sw(u32 x) { return (x >> 24) | ((x >> 8) & 0xff00) | ((x << 8) & 0xff0000) | (x << 24); }
static inline u32 Sw2(u32 x) { return (x << 24) | ((x << 8) & 0xff0000) | ((x >> 8) & 0xff00) | (x >> 24); }
void fn(void) {
    u32 *p;
    u32 n;
    u32 i;
    u32 m;
    float f;
    if (sda_m7340 == 0) return;
    p = sda_m7340;
    n = Sw2(*p++);
    fn_80076030(&sda_m7348, n, D_802ef8b8 + 0x232);
    for (i = 0; i < n; i++) {
        sda_m7348[i].a = Sw2(p[0]);
        sda_m7348[i].b = Sw2(p[1]);
        *(u32 *)&f = p[2];
        *(u32 *)&f = Sw2(*(u32 *)&f);
        *(u32 *)&sda_m7348[i].f = *(u32 *)&f;
        p += 3;
    }
    m = Sw2(*p++);
    if (m) {
        u32 c = m / 3;
        u32 j;
        for (j = 0; j < c; j++) {
            u32 a = Sw2(p[0]);
            u32 b = Sw2(p[1]);
            u32 d = Sw2(p[2]);
            p += 3;
            fn_80075cc0(a, b, d);
        }
    }
    fn_80075dd0();
    fn_80268d78(sda_m7340);
    sda_m7340 = 0;
}
