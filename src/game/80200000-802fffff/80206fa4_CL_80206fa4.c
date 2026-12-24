/* CL_80206fa4 @ 80206fa4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* resets the actor at +0x20 (one of a family: 80206690 80206a3c 80206d1c 80206fa4 802074c0); field and bit
   names are address names (bN = bit N, counted from the low end) */
struct Flags54 { u8 b7 : 1; u8 b6 : 1; u8 : 2; u8 b3 : 1; u8 b2 : 1; u8 b1 : 1; u8 : 1; };
struct Flags4c6 { u8 : 3; u8 b4 : 1; u8 : 1; u8 b2 : 1; u8 b1 : 1; u8 b0 : 1; };
struct Flags4c7 { u8 b7 : 1; u8 b6 : 1; u8 : 6; };
struct Actor {
    char pad0[0xc4];
    int vc4;
    char padc8[0x164];
    f32 v22c;
    char pad230[0xe0];
    char v310[0x140];
    char v450[0x76];
    struct Flags4c6 v4c6;
    struct Flags4c7 v4c7;
    char pad4c8[0x18];
    int v4e0;
    char pad4e4[0x16];
    u8 v4fa;
    u8 v4fb;
    char pad4fc[0x24];
    void *v520;
    char pad524[0x24];
    void *v548;
};
struct Obj {
    char pad0[0x20];
    struct Actor *actor;
    char pad24[0x30];
    struct Flags54 flags54;
    char pad55[3];
    u8 v58;
    char pad59[0x2b];
    f32 v84;
};
extern char D_8038F4F4[];
extern char D_803AF484[];
extern int sda13_m69c0;
extern struct Actor *sda13_m7708;
void fn_80046ad0(int);
void Character_SpawnGibs(int);
void SetActive__4PathFb(void *, int);
void Tactics_PostNote800000(int);
void PathSlots_Release(void *, void *);
void CombatManager_StopModules(int);
void fn_801465ec(int, void *);
void fn_80204340(int, int, int);
int fn_8027ff3c(int, int, f32, int);

void fn_80206fa4(struct Obj *obj)
{
    struct Actor *actor;
    Tactics_PostNote800000((int)obj->actor->v310);
    actor = obj->actor;
    PathSlots_Release(D_8038F4F4, actor->v450);
    actor->v4fb = 0;
    actor->v4fa = 0;
    SetActive__4PathFb(actor->v450, 0);
    actor->v4c6.b4 = 0;
    actor->v4c6.b1 = 0;
    actor->v4c6.b2 = 1;
    actor->v4c7.b7 = 0;
    actor->v4c6.b0 = 1;
    actor->v4c7.b6 = 0;
    actor->v4e0 = 0;
    if (obj->actor->v548 != 0)
        CombatManager_StopModules((int)obj->actor->v548);
    actor = obj->actor;
    if (actor->v520 != 0 && actor != sda13_m7708)
        fn_801465ec((int)actor->v520, actor);
    obj->flags54.b7 = 0;
    obj->flags54.b6 = 1;
    obj->actor->v22c = 0.0f;
    if (obj->flags54.b2 && !obj->flags54.b1) {
        actor = obj->actor;
        if (actor->vc4 != 52) {
            Character_SpawnGibs((int)actor);
        } else {
            fn_80204340((int)D_803AF484, 141, (int)actor);
            fn_8027ff3c(sda13_m69c0 + 212, 0, 1.0f, (int)obj->actor);
        }
        obj->flags54.b1 = 1;
    }
    fn_80046ad0((int)obj->actor);
    obj->flags54.b2 = 1;
    obj->flags54.b3 = 0;
    fn_8027ff3c(sda13_m69c0 + 212, 1, 1.0f, (int)obj->actor);
}
