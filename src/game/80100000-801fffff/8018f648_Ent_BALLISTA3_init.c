/* Ent_TYPE_156_init @ 8018f648  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Name: EntLoad_BALLISTA3 8026f994 calls it on the new object with the record. */
/* GC 8026f994 passes the descriptor in r4. 801912f0 uses base, spin and tilt, 801900dc the angle step and 80190d94 both countdowns. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0x54];
} Node;

typedef struct {
    u8 pad[0x18];
    int baseIndex, spinIndex, tiltIndex;
    u8 pad24[0x78 - 0x24];
    f32 stepDegrees;
    u8 pad7c[0xbc - 0x7c];
} BallistaDesc;

typedef struct {
    u8 pad[0x44];
    BallistaDesc desc;
    Node *base, *spin, *tilt;
    u8 pad10c[0x19c - 0x10c];
    f32 angleStep;
    u8 pad1a0[8];
    u32 reloadTicks, shotDelay;
} Ballista3;

extern f32 sda13_m7528;
extern struct {
    u8 pad[0x180];
    Node *nodes;
} D_80359CE0;

void Ent_BALLISTA3_CopyRecord(BallistaDesc *, const BallistaDesc *);

void Ent_BALLISTA3_init(Ballista3 *ballista, const BallistaDesc *desc) {
    Ent_BALLISTA3_CopyRecord(&ballista->desc, desc);
    ballista->base = &D_80359CE0.nodes[ballista->desc.baseIndex];
    ballista->spin = &D_80359CE0.nodes[ballista->desc.spinIndex];
    ballista->tilt = &D_80359CE0.nodes[ballista->desc.tiltIndex];
    ballista->reloadTicks = 0;
    ballista->shotDelay = 0;
    ballista->angleStep = sda13_m7528 * ((3.14159274f * ballista->desc.stepDegrees) / 180.0f);
}
