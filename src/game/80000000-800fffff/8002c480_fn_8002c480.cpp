/* fn_8002c480 @ 8002c480  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 8002c4cc loads the entity before testing its +0x5d0 flag; 8002c4dc reads the same byte for the update. Xbox 0x9a42b..439 tests and clears that flag.
 * GC 8002c494 and Xbox 0x9a403/406 pass the entity to the predicate. All direct calls to 80040be4 (7), 8007964c (7) and 8007971c (2) test the low byte.
 * GC 8002c848..870 selects the first entry and reads its ID; 8007971c scales the ID by 12. GC 8002c6cc..f4 reads the outer record through +0x24.
 * GC 8002cae8 reads control+0xbc, 80056528 reads Character+0x5f0, and 8002c5e8..5f8 uses +0x5c0 as a pointer. GC 8002c514/18 tests the low signed half of a word.
 * GC 8002c83c/928 uses the returned entity for virtual dispatch; the sole caller of 8002c558 passes the controller at 8002c4c0 and discards the published integer result.
 */
#include "match/ctx.h"

typedef struct Progress { char p0[0x2c]; int x2c; } Progress;
typedef struct Ent {
    char p0[0xbc];
    Progress *progress;
    char pc0[0x5c0 - 0xc0];
    void *x5c0;
    char p5c4[0x5d0 - 0x5c4];
    u8 busy : 1;
    char p5d1[0xea0 - 0x5d1];
} Ent;
struct ModeEntry { int id; };
struct ModeList { ModeEntry *first; int x4; };
struct ModeState { ModeList *list; char p4[0x28 - 4]; };
typedef struct Ctl { char p0[0x20]; Ent *ent; char p24[0x58 - 0x24]; ModeState *mode; char p5c[0xc0 - 0x5c]; } Ctl;

extern "C" {
u8 FUN_80040be4(Ent *e);
u8 mode_query(int m);
u8 FUN_8007971c(int m);
int fn_8002c558(Ctl *c);
void FUN_8002c7e0(Ctl *c);
void *FUN_8005650c(Ent *e);
void FUN_80056514(Ent *e);

}

static inline u32 busy_of(const Ent *e) { return e->busy; }

extern "C" void fn_8002c480(Ctl *c)
{
    Ent *e;

    if (FUN_80040be4(c->ent)) {
        return;
    }
    if (mode_query(c->mode->list->first->id)) {
        fn_8002c558(c);
    } else {
        e = c->ent;
        if (busy_of(e)) {
            e->busy = 0;
            e->x5c0 = 0;
        }
    }
    if (FUN_8007971c(c->mode->list->first->id) && (s16)c->ent->progress->x2c) {
        FUN_8002c7e0(c);
    } else if (FUN_8005650c(c->ent)) {
        FUN_80056514(c->ent);
    }
}
