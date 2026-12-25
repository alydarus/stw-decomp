/* Ent_REMOVER_Think @ 80176ce8  EXACT GC/2.7 -O4,s (passthru [(0, 1), (0, 0)]) - worker B */
#include "match/ctx.h"
#include "match/entity_base.h"
extern char D_8035B330[];
/* once the world clock (D_8035B330 +0x40) reaches start (+0x24) + delay (+0x20) the entity stops and is reported to
 * the world by its id (8006707c) */
typedef struct World40 { u8 x0[0x40]; f32 clock; } World40;
typedef struct EntTimer { EntBase base; u8 x14[0x20 - 0x14]; u32 delay; f32 start; } EntTimer;
void Entity_remove_from_update_list(EntTimer *);
void EntityManager_send_f68(char *, int, EntTimer *);
void Think__11Ent_REMOVERFv(EntTimer *e) {
    if (((World40 *)D_8035B330)->clock >= (e->start + (f32)e->delay)) {
        Entity_remove_from_update_list(e);
        EntityManager_send_f68(D_8035B330, e->base.x4, e);
    }
}
