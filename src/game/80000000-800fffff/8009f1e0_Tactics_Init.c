/* Tactics_Init @ 8009f1e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Health (health_generated.h): the character constructor 8003fa74 hands its Health to the owner here. */
#include "match/ctx.h"

typedef struct Owner { char p0[0xc4]; int char_type; } Owner;
typedef struct Health {
    void *stats;
    Owner *owner;
    s16 x8;
    s16 hp;
    char pc[0x20 - 0xc];
    f32 x20, x24;
    char p28[0x35 - 0x28];
    u8 x35, x36;
} Health;
void Tactics_Clear(Health *);

void Tactics_Init(Health *health, Owner *owner) {
    if (owner != 0) {
        health->owner = owner;
        Tactics_Clear(health);
        health->x8 = health->owner->char_type;
    }
}
