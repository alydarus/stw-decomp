/* 801d5bac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Ent_LADDERFv */
/* Class table 80330f20: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct LadderUser { Character *character; int x4; Bits flags; };    /* constructor 0x801d80d4 */
struct UserArray {
    LadderUser *data;
    u32 size;
    void Free();    /* 0x801d8078 */
    ~UserArray() { Free(); }
};
struct UserList : UserArray {
    u32 count;
    ~UserList() {}
};
struct Ent_LADDER : TriggerArea {    /* vtable 0x80330F20, constructor 0x801d5a3c */
    virtual ~Ent_LADDER();
    char p20[0x24];
    char p44[0x60];
    UserList users;
    virtual void Start();                             /* +10 801d5e4c */
    virtual void Trigger(EntityInterface *);          /* +18 801d5ed0 */
    virtual void ladder_on(int);                      /* +48 801d7cd0 */
    virtual void ladder_off(int);                     /* +4c 801d7cf4 */
    virtual void ladder_up(int);                      /* +50 801d7d18 */
    virtual void ladder_down(int);                    /* +54 801d7d3c */
    virtual V *GetPosition();                         /* +98 8008d970 */
    virtual u8 IsLadder();                            /* +d0 801d80cc */
    virtual void Use(EntityInterface *, u8);          /* +104 801d65e4 */
    virtual u8 CanUse(void *);                        /* +108 801d60e4 */
    virtual void OnCharacterKilled(int);              /* +10c 801d7ecc */
    virtual void OnCharacterRemoved(int);             /* +110 801d7ef0 */
    virtual void Think();                             /* +120 801d5f3c */
    virtual void OnCharacterCross(Character *, u8);   /* +12c 801d6240 */
};
Ent_LADDER::~Ent_LADDER() {
}
