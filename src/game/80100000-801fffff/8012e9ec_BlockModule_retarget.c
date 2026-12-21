/* BlockModule_retarget @ 8012e9ec EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012de54 gives Block.owner and target. GC 8012d4b4 compares the saved uid at +0x48 with target +6.
   See character_generated.h for uid and position, GC 8012f3d0 for the signed muller counter and threshold.
   GC 8012ed40 checks the candidate before this call. With a target, GC 8012ea10 and 8012ea24 read the candidate
   before the null test at 8012ea48. GC 8012eda0..8012edac passes an unused third argument in r5. */
#include "match/ctx.h"

typedef struct BattleStats {
    char p0[0x61];
    s8 totally_mullered_block_count;
} BattleStats;

typedef struct Character {
    char p0[6];
    u16 uid;
    char p8[0x14 - 8];
    f32 pos_x, pos_y, pos_z;
    char p20[0x310 - 0x20];
    BattleStats *stats;
    char p314[0x341 - 0x314];
    s8 muller_count_b;
} Character;

typedef struct Block {
    char p0[0x2c];
    Character *owner;
    char p30[0x44 - 0x30];
    Character *target;
    s32 targetUid;
    char p4c[0x74 - 0x4c];
    u8 : 2, b74_20 : 1, : 5;
    u8 : 3, totally_mullered : 1, : 4;
} Block;

void fn_8012e9ec(Block *block, Character *candidate, int next) {
    f32 x, newX, z, oldX, oldZ, newZ;
    Character *self, *owner, *target;

    if (block->b74_20) {
        target = block->target;
        if (target) {
            self = block->owner;
            z = self->pos_z;
            oldZ = z - target->pos_z;
            x = self->pos_x;
            newZ = z - candidate->pos_z;
            oldX = x - target->pos_x;
            newX = x - candidate->pos_x;
            if (oldX * oldX + oldZ * oldZ > newX * newX + newZ * newZ) {
                block->target = candidate;
                if (candidate) block->targetUid = candidate->uid;
            }
        } else {
            block->target = candidate;
            if (candidate) block->targetUid = candidate->uid;
        }
    }
    owner = block->owner;
    block->totally_mullered = owner->muller_count_b >= owner->stats->totally_mullered_block_count;
}
