/* Ent_ACT_CIVILIAN_PATROL_vm73 @ 800305ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: chat_manager_id (8006a218 finds the entity by this number); walk_activity, walk_state (800ed910 /
   800edea0: walk to a place, last activity id and step); chat_manager (801d29f4 / 801d3184: ET_GENERIC_CHAT_MANAGER). */
/* Class: the loader switch of 80067ad0 sends entity type 164 to 8026fea0, which builds this class (vtable
   80313b5c); the Xbox build names type 164 ET_ACT_CIVILIAN_PATROL; its think tests the kind (+0x18) of its
   neighbours for the panic activity, 0x1e. vm73: slot +0x124 of that vtable. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct { char p[0x20]; Character *e; char p24[0x70]; float stand_time; float talk_delay; char p9c[0x18]; int state; int chat_manager_id; unsigned char bbc, bbd; char pbe[2]; void *chat_manager; } O;
extern int sda_m6630;
extern char D_8035b330[];
extern int Rng_int(void *, int);
extern void Ent_ACT_CIVILIAN_PATROL_SetState0(O *);
extern void *EntityManager_get_entity_mapped(void *, int);
void OnEnter__23Ent_ACT_CIVILIAN_PATROLFP15EntityInterface(O *o) {
    int a, b;
    Character *e = o->e;
    e->walk_activity = 0xd3;
    e->walk_state = 0;
    a = Rng_int(&sda_m6630, 0x1e);
    b = Rng_int(&sda_m6630, 0x1e);
    o->talk_delay = (float)(b + a);
    a = Rng_int(&sda_m6630, 0x5a);
    b = Rng_int(&sda_m6630, 0x5a);
    o->stand_time = (float)(b + a);
    o->state = 0;
    Ent_ACT_CIVILIAN_PATROL_SetState0(o);
    o->bbc = 0;
    o->bbd = 0;
    o->chat_manager = EntityManager_get_entity_mapped(D_8035b330, o->chat_manager_id);
}
