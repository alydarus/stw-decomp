/* fn_80125414 @ 80125414  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor); polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
extern "C" {
#include "match/target_module.h"
}
/* TargetModule constructor: Module base (vtable 8031cd00) filled in line, then the TargetModule vtable 80323488
 * and its reset 801254f4; see target_module.h */
extern char fn_8012b974[];
extern char fn_8012b994[];
extern char fn_8012b9b4[];
extern char D_80130000[];
extern char D_8031cd00[];
extern char D_80320000[];
extern char D_80323488[];
extern "C" void fn_801254f4(TargetModule *, void *, AIChar *);
extern "C" TargetModule *fn_80125414(TargetModule *m, struct CombatManager *manager, AIChar *owner) {
    m->vtbl = D_8031cd00;
    m->update_cb = 0;
    m->late_update_cb = 0;
    m->run_cb = fn_8012b9b4;
    m->release_cb = fn_8012b994;
    m->reset_cb = fn_8012b974;
    m->module_index = 26;
    m->vtbl = D_80323488;
    m->owner = owner;
    m->manager = manager;
    m->oldTarget = 0;
    fn_801254f4(m, manager, owner);
    return m;
}
