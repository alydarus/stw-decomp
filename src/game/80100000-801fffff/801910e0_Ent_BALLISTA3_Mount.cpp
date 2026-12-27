/* Ent_BALLISTA3_Mount @ 801910e0  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct O {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4(struct Ballista3 *);
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
    virtual int v35();
    virtual int v36();
    virtual int v37();
    virtual int v38();
    virtual int v39();
    virtual int v40();
    virtual int v41();
    virtual void *v42();
    virtual int v43();
    virtual int v44();
};
/* Names: active and the trigger as in Ent_BALLISTA3_Dismount 801911f4, occupant as in 80190fb8, focusSize as in
   BallistaFocus_Update 80191d88, playerControlled as in 801900dc. Slot 44 is the player test (801911f4). */
struct Order_UseBallista : O {
    char p4[0x20 - 4];
    O *occupant;
};
struct Ballista3 {
    char p0[0x1c];
    u8 active;
    char p1d[0xcc - 0x1d];
    u32 attachTrigger;
    char pd0[0x148 - 0xd0];
    f32 focusSize;
    char p14c[0x194 - 0x14c];
    Order_UseBallista *child;
    char p198[0x1b3 - 0x198];
    u8 playerControlled;
};
extern char *sda13_m7504;
extern char D_8035B330[];
extern "C" {
int Ent_BALLISTA3_GetDismountText(Ballista3 *);
void Show__8MessagesFiUiiUif(char *, int, int, int, int, f32);
void EntityManager_trigger(char *, int, O *);
void Entity_add_to_update_list(Ballista3 *);
}
extern "C" void Ent_BALLISTA3_Mount(Ballista3 *p, O *o) {
    if (p->active == 0) {
        O *x = (O *)o->v42();
        p->child->v35();
        p->child->occupant = x;
        p->child->v4(p);
        int f = x->v44();
        if (p->attachTrigger != 0 && (f & 0xff) != 0) {
            Show__8MessagesFiUiiUif(sda13_m7504 + 0x1ac8, Ent_BALLISTA3_GetDismountText(p), 0, 2, 0, 0.0f);
        }
        EntityManager_trigger(D_8035B330, p->attachTrigger, o);
        Entity_add_to_update_list(p);
        p->playerControlled = x->v44();
        p->focusSize = 45.0f;
    }
}
