/* Ent_USE_PACKAGE_PrepareCamera @ 801bf27c  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c case 0xb5 names ET_USE_PACKAGE and calls 801bf1b8. Its 801bf3a8 uses +28
   as an entity ID and adjusts the Y of the point at +14. 801bf2bc passes D_803ca774 to 80146978
   (at +0c, kind +44) and 80146bd4 resolves the ID at +38. */
#include "match/ctx.h"

typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    char p0[0x14];
    Vec3 position;
    char p20[4];
    u8 triggerEntity;
    char p25[3];
    int entityId;
} Ent_USE_PACKAGE;

typedef struct {
    char p0[0xc];
    Vec3 at;
    char p18[0x38 - 0x18];
    int id;
    char p3c[8];
    int kind;
} Shot;

extern Shot D_803ca774;

void Ent_USE_PACKAGE_PrepareCamera(Ent_USE_PACKAGE *package) {
    f32 x, y, z;
    if (package->triggerEntity) return;

    z = package->position.z;
    y = package->position.y;
    x = package->position.x;
    D_803ca774.at.x = x;
    D_803ca774.at.y = y;
    D_803ca774.at.z = z;
    D_803ca774.id = package->entityId;
    D_803ca774.kind = 1;
}
