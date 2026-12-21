/* FUN_80241658 @ 80241658 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) && of two negated tests -> nested ifs; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The object is the module 800e55f4 calls GigantesHeadSpecial (constructor 8023f624). manager is its
   CombatManager (w6_types.h: owner at +0xfc), owner its Character (character_generated.h: activity at +0x24c, its id at
   +8). next_time: 80240d68 compares it with the clock. 802413b4 multiplies the grid size by reach, 80241af4 switches on
   state. */
#include "match/ctx.h"
typedef struct { u8 flags; char p1[7]; s32 id; } Activity;
typedef struct { char p0[0x24c]; Activity activity; } Character;
typedef struct { char p0[0xfc]; Character *owner; } CombatManager;
typedef struct {
    char p0[0x28];
    CombatManager *manager;
    Character *owner;
    char p30[0x120 - 0x30];
    f32 next_time;
    f32 reach;
    s32 state;
    u8 count;
} Module;
extern char sda13_m6630;
extern f32 sda13_m7c20;
extern struct { f32 now; f32 step; char p8[0x10]; } D_80360434; /* the clock, as in 801e5bd8 */
s32 fn_80206120(s32, s32, u8);
void fn_80241658(Module *module) {
    u8 count;
    u8 busy;
    if (module->owner->activity.id == 0x1A) {
        u8 flags = module->manager->owner->activity.flags;
        busy = 1;
        if (!((flags >> 5) & 1)) {
            if (!((flags >> 6) & 1)) {
                busy = 0;
            }
        }
        if (busy == 0) return;
    }
    count = module->count;
    module->count = count + 1;
    module->reach = (f32)(fn_80206120((s32)&sda13_m6630, 6, count) + 2);
    module->next_time = sda13_m7c20 + D_80360434.now;
    module->state = 5;
}
