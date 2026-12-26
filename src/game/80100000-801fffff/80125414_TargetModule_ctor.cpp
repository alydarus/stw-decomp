/* TargetModule_ctor @ 80125414  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor); polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
extern "C" {
#include "match/target_module.h"
}
/* TargetModule constructor: Module base (vtable 8031cd00) filled in line, then the TargetModule vtable 80323488
 * and its reset 801254f4; see target_module.h */
extern char TargetModule_reset_handler[];
extern char TargetModule_stop_handler[];
extern char TargetModule_update_handler[];
extern char D_80130000[];
extern char __vt__10A_8031cd00[];
extern char D_80320000[];
extern char D_80323488[];
extern "C" void TargetModule_init(TargetModule *);
extern "C" TargetModule *TargetModule_ctor(TargetModule *m, struct CombatManager *manager, Character *owner) {
    m->vtbl = __vt__10A_8031cd00;
    m->update_cb = 0;
    m->late_update_cb = 0;
    m->run_cb = TargetModule_update_handler;
    m->release_cb = TargetModule_stop_handler;
    m->reset_cb = TargetModule_reset_handler;
    m->module_index = 26;
    m->vtbl = D_80323488;
    m->owner = owner;
    m->manager = manager;
    m->oldTarget = 0;
    TargetModule_init(m);
    return m;
}
