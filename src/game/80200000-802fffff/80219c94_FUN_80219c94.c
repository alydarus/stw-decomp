/* FUN_80219c94 @ 80219c94  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC vtable 0x80339948 points to 0x80219c94 at +8. The destructor replaces the vptr at +8
 * with the base tables 0x80316CD0 and 0x80316CC4 before the optional free (0x80268D78).
 * GC 80219ca8, 80219cb8 and 80219cc8 preserve the nested null tests.
 * GC 80219cec returns the saved pointer even after the optional free at 80219ce4.
 */
#include "match/ctx.h"

typedef struct {
    char pad[8];
    void **vptr;
} Object;

extern void *D_80339948[];
extern void *D_80316CD0[];
extern void *D_80316CC4[];
void fn_80268d78(void *ptr);

Object *fn_80219c94(Object *obj, s16 deleteFlag)
{
    if (obj != NULL) {
        obj->vptr = D_80339948;
        if (obj != NULL) {
            obj->vptr = D_80316CD0;
            if (obj != NULL) {
                obj->vptr = D_80316CC4;
            }
        }
        if (deleteFlag > 0) {
            fn_80268d78(obj);
        }
    }
    return obj;
}
