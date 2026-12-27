/* Order_DeathPriest_OnEnter @ 80206fa4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* resets the actor at +0x20 (one of a family: 80206690 80206a3c 80206d1c 80206fa4 802074c0); field and bit
   names are address names (bN = bit N, counted from the low end) */
struct Flags54 { u8 b7 : 1; u8 b6 : 1; u8 : 2; u8 b3 : 1; u8 b2 : 1; u8 b1 : 1; u8 : 1; };
struct Flags4c6 { u8 : 3; u8 b4 : 1; u8 : 1; u8 b2 : 1; u8 b1 : 1; u8 b0 : 1; };
struct Flags4c7 { u8 b7 : 1; u8 b6 : 1; u8 : 6; };
struct Obj {
    char pad0[0x20];
    struct Character *actor;
    char pad24[0x30];
    struct Flags54 flags54;
    char pad55[3];
    u8 v58;
    char pad59[0x2b];
    f32 v84;
};
extern char D_8038F4F4[];
extern char D_803AF484[];
extern char *sda13_m69c0;
extern struct Character *sda13_m7708;
void Character_FinishDeath(void *);
void Character_SpawnGibs(void *);
void SetActive__4PathFb(void *, int);
void Tactics_NotifyAttackersTargetGone(void *);
void PathSlots_Release(void *, void *);
void CombatManager_StopModules(void *);
void Squad_RemoveCharacter(void *, void *);
void SoundEvents_PlayOnCharacter(void *, int, void *);
int CharactersVaporised_Start(void *, int, f32, void *);

void OnEnter__17Order_DeathPriestFP15EntityInterface(struct Obj *obj)
{
    struct Character *actor;
    Tactics_NotifyAttackersTargetGone(((char *)&obj->actor->health));
    actor = obj->actor;
    PathSlots_Release(D_8038F4F4, &actor->path);
    actor->path.has_goal = 0;
    actor->path.last_point = 0;
    SetActive__4PathFb(&actor->path, 0);
    actor->path.flags76.b3 = 0;
    actor->path.flags76.b6 = 0;
    actor->path.flags76.b5 = 1;
    actor->path.flags77.b0 = 0;
    actor->path.flags76.b7 = 1;
    actor->path.flags77.b1 = 0;
    actor->path.target = 0;
    if (((void *)obj->actor->combat_mgr) != 0)
        CombatManager_StopModules(((void *)obj->actor->combat_mgr));
    actor = obj->actor;
    if (((void *)actor->crowd) != 0 && actor != sda13_m7708)
        Squad_RemoveCharacter(((void *)actor->crowd), actor);
    obj->flags54.b7 = 0;
    obj->flags54.b6 = 1;
    obj->actor->corpse_time = 0.0f;
    if (obj->flags54.b2 && !obj->flags54.b1) {
        actor = obj->actor;
        if (actor->char_type != 52) {
            Character_SpawnGibs(actor);
        } else {
            SoundEvents_PlayOnCharacter(D_803AF484, 141, actor);
            CharactersVaporised_Start(sda13_m69c0 + 212, 0, 1.0f, obj->actor);
        }
        obj->flags54.b1 = 1;
    }
    Character_FinishDeath(obj->actor);
    obj->flags54.b2 = 1;
    obj->flags54.b3 = 0;
    CharactersVaporised_Start(sda13_m69c0 + 212, 1, 1.0f, obj->actor);
}
