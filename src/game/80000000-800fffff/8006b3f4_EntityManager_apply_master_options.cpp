/* EntityManager_apply_master_options @ 8006b3f4  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5, review and corrections: GPT-6.2 Astra; from the DOL and the Xbox build); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: the caller 8026af38 creates the ET_MASTER entities and passes the entity manager and the record of the level file. 80067ad0 uses the
   same record: word 7 (+0x1c) sets the enabled bits, word 9 (+0x24) is the name; +0x3c of the manager is the block of names (80067368).
   Earlier note:
   Rewrite of a machine-tuned match. Compares the name of the record with 25 names and, for each name that is
   equal, sets its enabled word to whether the matching byte of D_803a7ed0+0x69 is 2.
   Xbox partner 0x133c30 (thiscall on a, b on the stack): a local table of 25 string pointers filled in place, a u32
   loop and a call to the string compare 0x11950, which returns *t - *s after the common prefix. On the GC the table
   is a local copied from its 100-byte initializer image at 0x802edbc8 (the copy loop in the prologue); the file
   declares that image extern instead of repeating the strings. The compare is written in line here as fn_x11950,
   named by its Xbox address. C++: the comparison is a bool, which the DOL masks to a byte before the 32-bit store. */
#include "match/ctx.h"

typedef struct Names_8006b3f4 {
    const char *n[25];
} Names_8006b3f4;

/* Same global view as T2 in the clean context for 8017896c. */
typedef struct {
    char p[0x46];
    u8 x46[0x3c];
    u8 x82[1];
} T2;

typedef struct EntityManager {
    char p0[0x3c];
    char *names;
} EntityManager;

typedef struct EntityRecord {
    char p0[0x1c];
    int enabled;
    char p20[4];
    int name;
} EntityRecord;

extern "C" {
extern const Names_8006b3f4 D_802edbc8 = { { "_MASTER_FRIENDS01", "_MASTER_FRIENDS03", "_MASTER_FRIENDS04", "_MASTER_FRIENDS02", "_MASTER_RAGE", "_MASTER_KEG01", "_MASTER_KEG02", "_MASTER_INVISIBLE", "_MASTER_BRAZIER01", "_MASTER_BRAZIER02", "_MASTER_FIRE_ARROW01", "_MASTER_FIRE_ARROW02", "_MASTER_FIRE_ARROW03", "_MASTER_BUCKET01", "_MASTER_BUCKET02", "_MASTER_BUCKET03", "_MASTER_H_SHRINE01", "_MASTER_H_SHRINE02", "_MASTER_H_SHRINE03", "_MASTER_P_SHRINE01", "_MASTER_P_SHRINE02", "_MASTER_P_SHRINE03", "_MASTER_ARROWS01", "_MASTER_ARROWS02", "_MASTER_ARROWS03" } };
extern T2 D_803a7ed0;
}

static inline int fn_x11950(const char *s, const char *t) {
    while (*s != 0 && *s == *t) {
        s++;
        t++;
    }
    return *t - *s;
}

extern "C" void EntityManager_apply_master_options(EntityManager *m, EntityRecord *record) {
    Names_8006b3f4 names = D_802edbc8;
    u32 i;

    for (i = 0; i < 25; i++) {
        if (fn_x11950(m->names + record->name, names.n[i]) == 0) {
            record->enabled = D_803a7ed0.x46[0x23 + i] == 2;
        }
    }
}
