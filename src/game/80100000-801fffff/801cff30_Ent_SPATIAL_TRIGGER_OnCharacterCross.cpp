/* 801cff30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnCharacterCross__19Ent_SPATIAL_TRIGGERFPv */
//CPP
#include "match/as_ent_classes.h"

typedef unsigned char u8;
typedef unsigned short u16;
extern char D_TBL[0x80];
extern "C" void EntityManager_trigger(void *, int, void *);
extern "C" void Entity_add_to_update_list(void *);
struct Tb { char p[0x40]; float x40; };
extern Tb D_TB;
/* the shared class with the member function of this file */
struct Ent_SPATIAL_TRIGGER : Shared_Ent_SPATIAL_TRIGGER {
    void OnCharacterCross(void *a);
};
void Ent_SPATIAL_TRIGGER::OnCharacterCross(void *a) {
    if (area.base.active == 0) {
        if (trigger_delay != 0) pending_arg = a;
        else EntityManager_trigger(D_TBL, area.base.entity.target_id, a);
        if (trigger_delay != 0 || remove_delay != 0) {
            Entity_add_to_update_list(this);
            start_time = D_TB.x40;
        }
    }
}
