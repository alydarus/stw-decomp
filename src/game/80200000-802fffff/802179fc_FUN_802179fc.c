/* FUN_802179fc @ 802179fc  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC vtable 0x80339918 points to 0x802179fc at +8. The destructor replaces the vptr at +8
 * with the base tables 0x80316CD0 and 0x80316CC4 before the optional free (0x80268D78).
 * GC 80217a10, 80217a20 and 80217a30 preserve the nested null tests.
 * GC 80217a54 returns the saved pointer even after the optional free at 80217a4c.
 */
#include "match/ctx.h"

typedef struct {
    char pad[8];
    void **vptr;
} Object;

extern void *D_80339918[];
extern void *D_80316CD0[];
extern void *D_80316CC4[];
void fn_80268d78(void *ptr);

Object *fn_802179fc(Object *obj, s16 deleteFlag)
{
    if (obj != NULL) {
        obj->vptr = D_80339918;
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
