/* fn_802b8dcc @ 802b8dcc  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* Lighting unit (GXLoadLightObjImm 802b9080 and the light procedures around it): six float stores to +0x10..+0x24
   of the light object at 802b8dcc..e0, the shape of GXInitLightAttn (GXLighting.h 11); GXInitLightSpot and
   GXInitLightDistAttn write the same two triples at 802b8f54..5c and 802b9038..40. */
#include "match/ctx.h"

struct St {
    char pad[0x10];
    f32 x10, x14, x18, x1c, x20, x24;
};

void fn_802b8dcc(struct St *o, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f) {
    o->x10 = a;
    o->x14 = b;
    o->x18 = c;
    o->x1c = d;
    o->x20 = e;
    o->x24 = f;
}
