/* Ent_OBJECTIVE_EnabledChanged @ 8028cb60  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim27:1) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80360434[];
extern char D_8038D3C8[];
extern f32 sda13_m6070;
void Objectives_Add(void *, void *);
void Objectives_Remove(void *, void *);
void Deactivate__13Ent_OBJECTIVEFv(void *);
/* field names are address names */
struct Obj { char pad0[0x30]; u8 v30; u8 v31; char pad32[3]; u8 v35; };
unsigned char Entity_is_enabled_with_parents(struct Obj *);
void Entity_add_to_update_list(struct Obj *);

void Ent_OBJECTIVE_EnabledChanged(struct Obj *obj)
{
    if ((u8)Entity_is_enabled_with_parents(obj) != 0) {
        Objectives_Add(D_8038D3C8, obj);
        if (obj->v30 == 0) {
            if (obj->v35 != 0) {
                sda13_m6070 = *(f32 *)D_80360434;
                obj->v31 = 0;
                Entity_add_to_update_list(obj);
            } else {
                obj->v31 = 9;
                Entity_add_to_update_list(obj);
            }
        }
    } else {
        Deactivate__13Ent_OBJECTIVEFv(obj);
        Objectives_Remove(D_8038D3C8, obj);
    }
}
