/* Ent_SAMPLED_EFFECT_dtor @ 802347e8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) free(ptr) forwarded arg */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* destructor: __vt__18Ent_SAMPLED_EFFECT / D_80316CF0 are the vtables of the class and its base; Memory_Free frees memory.
   Field names are address names. */
extern char D_80316CF0[];
extern char __vt__18Ent_SAMPLED_EFFECT[];
extern int sda13_m6a94;
void PointerBuffer_dtor(void *);
void Vec4Buffer_dtor(void *);
int Memory_Free(void *);
struct Part { s16 v0; char pad2[2]; int v4; int v8; };
struct Obj { void *vtable; char pad4[4]; int v8; int vc; char pad10[0x24]; void *v34; struct Part *part; };

struct Obj *Ent_SAMPLED_EFFECT_dtor(struct Obj *obj, int flags)
{
    if (obj != 0) {
        struct Part *part;
        obj->vtable = __vt__18Ent_SAMPLED_EFFECT;
        part = obj->part;
        /* the three null tests are those of `if (part) delete part;` with the destructor inlined */
        if (part != 0 && part != 0) {
            if (part != 0) {
                Vec4Buffer_dtor(&part->v4);
                PointerBuffer_dtor(&part->v8);
                part->v4 = 0;
                part->v8 = 0;
                part->v0 = 0;
                sda13_m6a94--;
            }
            Memory_Free(part);
        }
        if (obj->v34 != 0)
            Memory_Free(obj->v34);
        if (obj != 0) {
            obj->vtable = D_80316CF0;
            obj->v8 = 0;
            obj->vc = 0;
        }
        if ((s16)flags > 0)
            Memory_Free(obj);
    }
    return obj;
}
