/* Ent_WORLDSPAWN_ANIM_Trigger @ 80234714  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim15:4) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_803D837C[];
unsigned char Entity_is_enabled(void *);
void SceneLightingState_StartBlend(char *, const char *, f32, s32);
/* field names are address names */
struct Obj {
    char pad0[4];
    u16 v4;
    char pad6[0xe];
    char v14[0x34];
    f32 v48;
};

void Trigger__19Ent_WORLDSPAWN_ANIMFP15EntityInterface(struct Obj *obj)
{
    if ((u8)Entity_is_enabled(obj) != 0)
        SceneLightingState_StartBlend(D_803D837C, obj->v14, obj->v48, obj->v4);
}
