/* Ent_USE_PACKAGE_StartShot @ 801bf2bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c case 0xb5 names ET_USE_PACKAGE. 801bf3a8 looks up +28 in the entity manager.
   At 801bf2c8 the +24 flag selects 80066f40 (trigger by ID) or 80146978 (camera shot set up by 801bf27c). */
#include "match/ctx.h"

typedef struct {
    char p0[0x24];
    u8 triggerEntity;
    char p25[3];
    int entityId;
} Ent_USE_PACKAGE;

extern char D_8035B330[], D_803A871C[], D_803CA774[];
void EntityManager_trigger(void *, int, void *);
void CameraState_StartShot(void *, const void *);

void Ent_USE_PACKAGE_StartShot(Ent_USE_PACKAGE *package) {
    if (package->triggerEntity) {
        EntityManager_trigger(D_8035B330, package->entityId, 0);
        return;
    }
    CameraState_StartShot(D_803A871C, D_803CA774);
}
