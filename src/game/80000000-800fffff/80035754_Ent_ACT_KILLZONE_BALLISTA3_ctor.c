/* Ent_ACT_KILLZONE_BALLISTA3_ctor @ 80035754  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: ballista_id: 80035a38 looks +0x54 up; killzone_id, target_mode, target_uid: 80035850 hands them to 80038f24 through 80191928 */
/* Field names: squad_filter (8002eb34 compares both); reaction_codes (8002ecd4: code 8 keeps the old one); marker
   (80174414 list of the marker). */
/* The first members: shared/entity.h and OrderEntity in match/ent_classes.h. */
/* Class: the loader switch of 80067ad0 sends entity type 160 to 8026fd00, which builds this class (vtable
   80312a80); the Xbox build names type 160 ET_ACT_KILLZONE_BALLISTA3. */
#include "match/ctx.h"
typedef signed char s8;
typedef unsigned char u8;
typedef struct { u8 a : 1; u8 b : 1; u8 c : 1; u8 r : 5; } B;
typedef struct {
    void *vt; short target_id; short uid; int name; int parent; short set_control_id; B ent_flags; char p13; int marker; int type; B order_flags; char p1d[3];
    int owner; int always_zero; int unread_28; int reaction_codes[6]; short reaction_params[6]; int squad_filter; int ballista_id; int killzone_id; int target_mode; int target_uid;
    char p64[4]; float place[4];
} O;
extern char D_80314708[], D_80316cf0[], __vt__5Order[], __vt__14CharacterOrder[], D_80312a80[];
static inline void lp(O *o, int z) {
    s8 i;
    for (i = z; i < 6; i++) {
        o->reaction_codes[i] = 1;
        o->reaction_params[i] = 0;
    }
}
O *Ent_ACT_KILLZONE_BALLISTA3_ctor(O *o, int a, int b, int c, int d) {
    o->vt = D_80314708;
    o->vt = D_80316cf0;
    o->target_id = 0;
    o->uid = 0;
    o->name = 0;
    o->parent = 0;
    o->set_control_id = 0;
    o->ent_flags.a = 1;
    o->ent_flags.b = 1;
    o->vt = __vt__5Order;
    o->type = 0x42;
    o->order_flags.a = 1;
    o->order_flags.c = 0;
    o->vt = __vt__14CharacterOrder;
    o->owner = 0;
    o->always_zero = 0;
    o->unread_28 = 0;
    o->marker = 0;
    o->squad_filter = 0;
    lp(o, 0);
    o->vt = D_80312a80;
    o->killzone_id = b;
    o->target_mode = c;
    o->target_uid = d;
    o->ballista_id = a;
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(O, Shared_Ent_ACT_KILLZONE_BALLISTA3);
