/* fn_80125414 @ 80125414  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* CombatManager.navigator at +0x104 is identified by w6_types.h. GC 80125444..80
 * installs the base and derived tables, five callback slots and module id as in
 * 8012d234. GC 8012b9b4, 8012b994 and 8012b974 forward to 801265e4, 801257d0
 * and 80125638. GC 8012b22c uses the owner and 8012aa80 saves oldTarget at +0x88.
 * GC 80125484 calls 801254f4, which reads just the navigator argument. */
struct Character;
struct CombatManager;
typedef void (*Callback)();

struct Navigator {
    void *vtable;
    char p4[4];
    Callback callbacks[5];
    int moduleId;
    char p20[4];
    Character *owner;
    CombatManager *manager;
    char p2c[0x88 - 0x2c];
    Character *oldTarget;
};

extern char D_8031cd00[];
extern char D_80323488[];
extern "C" {
void fn_8012b9b4();
void fn_8012b994();
void fn_8012b974();
void fn_801254f4(Navigator *);
}

extern "C" Navigator *fn_80125414(Navigator *nav, CombatManager *manager, Character *owner)
{
    nav->vtable = D_8031cd00;
    nav->callbacks[0] = 0;
    nav->callbacks[1] = 0;
    nav->callbacks[2] = fn_8012b9b4;
    nav->callbacks[3] = fn_8012b994;
    nav->callbacks[4] = fn_8012b974;
    nav->moduleId = 26;
    nav->vtable = D_80323488;
    nav->owner = owner;
    nav->manager = manager;
    nav->oldTarget = 0;
    fn_801254f4(nav);
    return nav;
}
