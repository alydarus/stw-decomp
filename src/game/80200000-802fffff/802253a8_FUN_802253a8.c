/* FUN_802253a8 @ 802253a8  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80224fc8 passes this destructor to the array runtime. Vtable 80339b64+8 points here. GC 802253c8..e8 stores the three tables at +8 with intervening null checks. */
#include "match/ctx.h"

typedef struct {
    u8 pad[8];
    void *vtbl;
} Object_80339b64;

extern char D_80339B64[];
extern char D_80316CD0[];
extern char D_80316CC4[];
void fn_80268d78(void *ptr);

Object_80339b64 *fn_802253a8(Object_80339b64 *obj, s16 deleting) {
    if (obj != NULL) {
        obj->vtbl = D_80339B64;
        if (obj != NULL) {
            obj->vtbl = D_80316CD0;
            if (obj != NULL) {
                obj->vtbl = D_80316CC4;
            }
        }
        if (deleting > 0) {
            fn_80268d78(obj);
        }
    }
    return obj;
}
