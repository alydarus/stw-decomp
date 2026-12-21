/* FUN_80213518 @ 80213518  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC vtable 0x803398BC points to 0x80213518 at +8. The destructor replaces the vptr at +8
 * with the base tables 0x80316CD0 and 0x80316CC4 before the optional free (0x80268D78).
 * GC 8021352c, 8021353c and 8021354c preserve the nested null tests.
 * GC 80213570 returns the saved pointer even after the optional free at 80213568.
 */
#include "match/ctx.h"

typedef struct {
    char pad[8];
    void **vptr;
} Object;

extern void *D_803398BC[];
extern void *D_80316CD0[];
extern void *D_80316CC4[];
void fn_80268d78(void *ptr);

Object *fn_80213518(Object *obj, s16 deleteFlag)
{
    if (obj != NULL) {
        obj->vptr = D_803398BC;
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
