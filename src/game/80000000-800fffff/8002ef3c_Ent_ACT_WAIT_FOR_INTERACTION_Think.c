/* Think__28Ent_ACT_WAIT_FOR_INTERACTIONFv @ 8002ef3c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: spawn_point (80044474 stores the class 8032c0f4 object that made the character). */
/* class: the loader switch of 80067ad0 sends entity type 196 to 802712c4, which builds the class of vtable 80314324;
   Xbox switch 138791, case 137d89, names type 196 ET_ACT_WAIT_FOR_INTERACTION.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct O { char p[0x20]; Character *owner; char p24[0x54 - 0x24]; int idle_kind; void *use_text; u8 shown; u8 offered; } O;
extern Character *sda_m7708;
extern char *sda_m7504;
extern void *sda_m6888;
extern void Character_StartIdleIfNeeded(Character *, int);
extern void Character_ClearUseObject(Character *);
extern void Character_SetUseObject(Character *, O *, void *);
extern void Radar_MarkInteraction(char *, void *);
extern void Radar_UnmarkInteraction(char *, void *);
void Think__28Ent_ACT_WAIT_FOR_INTERACTIONFv(O *o) {
    Character *e;
    float dx, dy, dz, d;
    if (o->owner->activity.data.flags.half.f2 || o->owner->activity.data.flags.half.f1) Character_StartIdleIfNeeded(o->owner, o->idle_kind);
    e = o->owner;
    dz = sda_m7708->pos.z - e->pos.z;
    dy = sda_m7708->pos.y - e->pos.y;
    dx = sda_m7708->pos.x - e->pos.x;
    d = dx * dx + dz * dz;
    if (dy * dy < 9.0f && d < 255.0f && sda_m6888 == 0) {
        if (o->offered) {
            if (d >= 9.0f) {
                Character_ClearUseObject(sda_m7708);
                o->offered = 0;
            }
        } else {
            if (!o->shown) {
                Radar_MarkInteraction(sda_m7504 + 0x1f8, e->spawn_point);
                o->shown = 1;
            }
            if (d < 9.0f) {
                Character_SetUseObject(sda_m7708, o, o->use_text);
                o->offered = 1;
            }
        }
    } else if (o->shown) {
        Radar_UnmarkInteraction(sda_m7504 + 0x1f8, e->spawn_point);
        o->shown = 0;
        if (o->offered) {
            Character_ClearUseObject(sda_m7708);
            o->offered = 0;
        }
    }
}
