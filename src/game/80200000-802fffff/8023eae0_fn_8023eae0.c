/* fn_8023eae0 @ 8023eae0  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary and its Xbox counterpart 0x001081c0 (thiscall, bool result). The two early exits call CL_8023ec8c and
 * CL_8023edd4, whose bodies the Xbox build inlines. The record read (little-endian word, then +0x8 bytes into +0x4) is the Xbox
 * method 0x00108310, inlined here; the helper is named after it. The old source's volatile padding local is not needed. */
#include "match/ctx.h"

typedef struct {
    u32 x0;
    u8 *x4;
    u32 x8;
} R_8023eae0;
typedef struct {
    char p0[0x204];
    u8 x204;
    char p205[0x20c - 0x205];
    u8 x20c;
    u8 x20d;
    char p20e[0x210 - 0x20e];
    u8 *x210;
    u32 x214;
    u32 x218;
    char p21c[0x22c - 0x21c];
    R_8023eae0 *x22c;
} O_8023eae0;

void CL_8023ec8c(O_8023eae0 *);
void CL_8023edd4(O_8023eae0 *);

static inline void x00108310_8023eae0(R_8023eae0 *r, const u8 *p) {
    u32 i;
    r->x0 = p[0] + (p[1] << 8) + (p[2] << 16) + ((u32)p[3] << 24);
    for (i = 0; i < r->x8; i++) {
        r->x4[i] = p[i + 4];
    }
}

int fn_8023eae0(O_8023eae0 *o) {
    if (o->x20c) {
        CL_8023ec8c(o);
        return 0;
    }
    if (o->x20d) {
        if (o->x204 || o->x214 >= o->x218) {
            CL_8023edd4(o);
            return 0;
        }
        x00108310_8023eae0(o->x22c, o->x210 + o->x214);
        o->x214 += o->x22c->x8 + 4;
    }
    return 1;
}
