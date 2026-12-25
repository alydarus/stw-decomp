/* 8023d09c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnAnimationFinished; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8023d350 triggers +0x44/+0x4c at motion start and checks the
   force-close flag at +0xa2. Here 80066f40 receives +0x48 after opening
   and +0x50 after closing. 8023d21c passes +0x54 to the group routines. */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_chain.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Motion;
struct Sound {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c();
    virtual u8 v20();
};
struct RigidBody;
extern "C" {
void RigidBody_Reset(RigidBody *);      /* back to the start */
}
/* 164 bytes, constructor 0x800dad1c; one of the "rigid body animations" of 0x800da324 */
struct RigidBody {
    int x0;
    Motion *motion;
    Sound *sound;
    char pc[0x20 - 0xc];
    int frame;
    f32 time;
    char p28[0x54 - 0x28];
    u8 active, moving;
    char p56[0xa4 - 0x56];
    void Halt() {
        active = 0;
        moving = 0;
        if (sound && sound->v20()) sound->v1c();
    }
};
/* 0x28 bytes, set up by 0x800daa08 */
struct RigidBodies {
    RigidBody *body;
    int count;
    int x8[8];      /* three more arrays and two counters */
};
extern "C" RigidBodies D_8038d280;
struct Ent_DOOR;
struct EntityManager { char p0[0x14]; };
/* told when the motion has ended; vtable 0x8033d3e4 */
struct MotionListener { virtual void OnAnimationFinished() = 0; };
struct Ent_DOOR : UpdateListEntity, MotionListener {
    char p24[0x44 - 0x24];
    int openingTrigger, openedTrigger;
    int closingTrigger, closedTrigger;
    int groupIndex;
    char p58[0x98 - 0x58];
    int openBody, closeBody;
    u8 is_open, moving, forceClose;
    f32 timer;
    u32 inside;
    virtual void OnAnimationFinished();
    /* the other functions of the class table 8033d2b8 */
    virtual void Start();                       /* +10 8023d260 */
    virtual void OnMasterEnable();              /* +1c 8023d604 */
    virtual void OnMasterDisable();             /* +20 8023d648 */
    virtual void OnDisable(int);                /* +28 8023d674 */
    virtual void open(int);                     /* +74 8023d6a4 */
    virtual void close(int);                    /* +78 8023d6f4 */
    virtual ~Ent_DOOR();                        /* +7c 8023cd98 */
    virtual void Think();                       /* +120 8023d350 */
};
extern "C" {
extern EntityManager D_8035b330;
void Entity_remove_from_update_list(Ent_DOOR *);       /* takes it out of the list of active ones */
void EntityManager_trigger(EntityManager *, int id, Ent_DOOR *by);       /* triggers an entity */
void Ent_DOOR_UpdateCollision(Ent_DOOR *);
}
/* the motion has ended: turns the door over */
/* called through the thunk 0x8023d87c (r3 - 0x20), which the compiler adds for the base class at +0x20 */
void Ent_DOOR::OnAnimationFinished() {
    moving = 0;
    if (!is_open) {
        is_open = 1;
        D_8038d280.body[openBody].Halt();
        RigidBody_Reset(&D_8038d280.body[closeBody]);
        EntityManager_trigger(&D_8035b330, openedTrigger, this);
    } else {
        is_open = 0;
        D_8038d280.body[closeBody].Halt();
        RigidBody_Reset(&D_8038d280.body[openBody]);
        EntityManager_trigger(&D_8035b330, closedTrigger, this);
        if (!inside) Entity_remove_from_update_list(this);
    }
    forceClose = 0;
    Ent_DOOR_UpdateCollision(this);
}
