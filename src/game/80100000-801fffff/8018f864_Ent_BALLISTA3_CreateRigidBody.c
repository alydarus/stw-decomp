/* Ent_BALLISTA3_CreateRigidBody @ 8018f864  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8026f994 and 8018f648 supply the name and index. 800d9fe0 returns the rigid body slot used by 801912f0. 800d92b8 uses "rigid_body.cpp" and indexes world +0x18c. Parent follows 8018f598. */
#include "match/ctx.h"

typedef struct {
    char pad[0xc];
    void *parent;
    char pad10[0xe8 - 0x10];
    u8 hasRigidBody;
    char pade9[3];
    const char *bodyName;
    int worldIndex;
    char padf4[0x1b4 - 0xf4];
    int bodyIndex;
} Ballista3;

extern char D_8038D280[];
int RigidBodies_Create(void *, int, const char *, int, void *, void *, void *);

void Ent_BALLISTA3_CreateRigidBody(Ballista3 *ballista) {
    if (ballista->hasRigidBody) {
        ballista->bodyIndex = RigidBodies_Create(D_8038D280, ballista->worldIndex,
                                          ballista->bodyName, 4, 0, ballista->parent, 0);
    }
}
