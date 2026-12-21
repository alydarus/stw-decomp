/* FUN_8021eccc @ 8021eccc  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC vtable 0x803399E4 points to 0x8021eccc at +8. The destructor replaces the vptr at +8
 * with the base tables 0x80316CD0 and 0x80316CC4 before the optional free (0x80268D78).
 * GC 8021ece0, 8021ecf0 and 8021ed00 preserve the nested null tests.
 * GC 8021ed24 returns the saved pointer even after the optional free at 8021ed1c.
 */
#include "match/ctx.h"

typedef struct {
    char pad[8];
    void **vptr;
} Object;

extern void *D_803399E4[];
extern void *D_80316CD0[];
extern void *D_80316CC4[];
void fn_80268d78(void *ptr);

Object *fn_8021eccc(Object *obj, s16 deleteFlag)
{
    if (obj != NULL) {
        obj->vptr = D_803399E4;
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
