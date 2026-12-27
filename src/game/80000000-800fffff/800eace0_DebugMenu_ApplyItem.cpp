/* 800eace0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DebugMenu_ApplyItem */
/* Character fields from character_generated.h, character_hit_800468e0.h; arrows is spent per shot by 800a46e4. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9f40
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802fa0eb */
static const char *earlierText[20] = {
    "<",
    ">",
    "=",
    "<=",
    ">=",
    "!=",
    "+",
    "-",
    "*",
    "/",
    "%d",
    "%f",
    "%.02f",
    "%.03f",
    "",
    "Back",
    "checkpoint: %d",
    "No checkpoint",
    "Cross on Bone '%s' (%d)",
    "MOVIE.LRF",
};
/* the items of the debug menu; their names stand in the table at 0x8031d160 */
enum Item {
    LevelReset = 0x6, DebugLines = 0x7, WorldSpawn = 0x8, Hard = 0x1b, Normal = 0x1c, Moderate = 0x1d,
    Easy = 0x1e, LevelReset2 = 0x21, LevelSoftReload = 0x22, LevelHardReload = 0x23, LoadBattleData = 0x24,
    SaveSelections = 0x25, LoadSelections = 0x26, Invincible = 0x2a, OneHitKills = 0x2b, RefillPower = 0x2d,
    GiveKey = 0x2e, MoreArrows = 0x2f, FlamingArrows = 0x30, Invisible = 0x31, RagePickup = 0x32,
    FreeCamera = 0x39, ToggleUi = 0x3d, FixedCamera = 0x42, KeepOff = 0x43, KeepTolerance = 0x44,
    KeepByLos = 0x45, KeepReset = 0x46, HeightAdjust = 0x47, ProximityFinder = 0x4d, CamFinder = 0x4e,
    SparkyIsFinder = 0x4f, EnemiesOnly = 0x50, FriendsOnly = 0x51, CameraFollow = 0x55, SeePlayer = 0x56,
    KillTarget = 0x57, GibTarget = 0x58, BashTarget = 0x59, BurnTarget = 0x5a, GasTarget = 0x5b,
    StoneTarget = 0x5c, SpawnExplosion = 0x5d, ShowReactions = 0x5e, ShowCharInfo = 0x5f,
    ShowCollision = 0x60, SingleStep = 0x66, CrossOnBone = 0x71, ResetBone = 0x72, PrevBone = 0x73,
    NextBone = 0x74, StartRecording = 0x90, StopRecording = 0x91, ReplayChecked = 0x92,
    ReplayUnchecked = 0x93, ReplayToMovie = 0x94, RefillNpcPower = 0xae, TimingBars = 0xb1,
    TexturesHigh = 0xb4, CharactersHigh = 0xb5, Capture1 = 0xb6, Capture2 = 0xb7, Capture4 = 0xb8,
    Capture8 = 0xb9, Capture16 = 0xba, SetUnreachable = 0xc2, SetReachable = 0xc3, TutorialReset = 0xe5,
    Star = 0xe6, PrevPage = 0x10b, FirstSpawn = 0x10c, NextPage = 0x120,
};
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec4 { float x, y, z, w; };
struct Keys { char p0[0x2c]; u32 arrows; };
/* what a fighter is doing now */
struct Activity {
    Bits x0;
    Bits x1;
    /* lets the next activity start at once */
    void Release() {
        x0.b1 = 1;
        x0.b4 = 1;
        x1.b3 = 1;
    }
};
struct Health { char p0[0xa]; short hp; char pc[0x44 - 0xc]; };    /* health_generated.h */
struct Character {
    char p0[0xbc];
    Keys *keys;
    void *power;
    char pc4[0x233 - 0xc4];
    Bits flags233;
    Bits flags234;
    char p235;
    Bits flags236;
    char p237[0x24c - 0x237];
    Activity activity;
    char p24e[0x310 - 0x24e];
    Health health;
    char p354[0x53c - 0x354];
    u32 brain;
    char p540[4];
    void *loot;
    char p548[0x614 - 0x548];
    void *level;
};
struct DebugMenu {
    char p0[0x28];
    u8 on[0x768];
    Character *target;
    u8 hasTarget;
    char p795[4];
    u8 debugLines;
    char p79a[2];
    Vec4 place;
    char p7ac[4];
    u32 firstSpawn;
    char p7b4[0x7c0 - 0x7b4];
    int wait;
    char p7c4[4];
    u32 bone;
};
struct Game { char p0[0x234]; Bits flags234; char p235[0x34c - 0x235]; int damage; };
struct MenuText { char text[0x40]; };
struct Spawner { virtual char *Name(); };
struct EyeControl { char p0[0x10]; char eye[0x10]; };    /* 80148324 */
/* camera controller at 803a871c, only what is used here */
struct CameraControl { char p0[0x50]; char request[8]; void *focus; EyeControl *eyeControl; };
struct Camera { char p0[0x1c]; Vec4 eye; char p2c[0x74 - 0x2c]; Vec4 x74; };    /* eye as in match/camera.h */
struct World { char p0[8]; Game *player; };    /* 80358f58 */
struct Checkpoint { char p0[0x18]; int number; };    /* "checkpoint: %d", 800e92ec */
extern char D_80358f58[], D_803a64dc[], D_803c8678[], D_803c2e54[];
extern CameraControl D_803a871c;
extern Camera D_803849c8;
extern char D_80448bc0[], D_80447ecc[], D_8035b330[], D_803a7b14[];
extern MenuText D_8031d160[];
extern "C" char D_8031cd20[][0x1f];
extern void *D_804575a0[];
extern Character *sda13_m7708;
extern char *sda13_m69c0; extern char *sda13_m7538; extern char *sda13_m7504;
extern Checkpoint *sda13_m6030;
float sda_m7e08 = 0.9998477f;
u8 sda13_m65fa;
extern u8 D_80478c18;
extern "C" {
int DebugMenu_SyncLinkedItems(DebugMenu *, int, int);
void Take__11CameraStateFP11ModeRequest(CameraControl *, char *);
void CameraState_TakeRequest(CameraControl *);
void Character_Unfreeze(void *);
void CameraFocus_SetTarget(void *, Character *);
double cos(double);
void Character_notify_ai_of_hit(Character *, Character *, int);
void Character_TakeImpact(Character *, int, Character *, int, int);
void Activities_StartImpactInAirAt(Activity *, char *);
void Light__5BurnsFP9CharactersfPv(char *, Character *, int, float, void *);
void Burns_StartGassed(char *, Character *, int, float, int);
void Activities_StartTurnToStone(Activity *, Character *, int, u8, u8, float);
void Character_ApplyDamage(Character *, int, Character *, int);
void Character_RumbleShort(Character *);
void Character_SpawnGibs(Character *);
void Order_Death_RequestGibs(void *);
void WorldEffects_StartScorpionExplosion(void *, Vec4 *, float, int);
void Grid_Blast(void *, Vec4 *, float, int, Vec4 *, int, void *, int);
void PowerState_add_power(void *, int);
void CameraState_ShowFixedView(CameraControl *, Vec4 *, Vec4 *);
void CameraState_ShowPlayer(CameraControl *);
void CameraState_StartFreeCamera(CameraControl *);
void BattleConsts_Load(char *);
void ActiveCharacters_UpdateTactics(char *);
void Tactics_SetOneHitKills(Health *);
u8 PlayerProgress_GetKeys(Keys *);
void GridElement_enter_key_triggers(void *);
void PlayerProgress_AddKey(Keys *);
void Video_SetScreenOffset(int, int);
int sprintf(char *, char *, ...);
void Character_FlamingArrows(Character *);
void Character_Invisible(Character *);
void Character_RagePickup(Character *);
void DebugMenu_SaveSelections_stub(DebugMenu *);
void Load__9DebugMenuFv(DebugMenu *);
u8 DebugMenu_IsItemOnPage(DebugMenu *, int);
void Display_Show(void *);
void Stop__7DisplayFv(void *);
void Character_SetInvincible(Character *, int);
void Hints_ForgetAllShown(char *);
void ReplayController_RequestStop(char *);
void ReplayController_RequestSave(char *, char *, int);
void ReplayController_RequestReplayWithChecks(char *, char *);
void ReplayController_RequestReplay(char *, char *);
void ReplayController_RequestReplay_b(char *, char *);
u32 EntityManager_get_scripted_master_count(char *);
Spawner *EntityManager_get_scripted_master(char *, u32);
void strncpy(char *, char *, int);
char *strcpy(char *, char *);
u8 Entity_is_enabled_with_parents(Spawner *);
void Entity_set_enabled(Spawner *, int);
}
/* a getter of its own: the DOL reads the flag byte again for it (0x800eb078) */
static inline u8 IsBlocked(const Character *f) { return f->flags233.b0; }
#define GM (((World *)D_80358f58)->player)
/* fills the twenty places of the page with the names of the spawners */
inline void ListSpawners(DebugMenu *menu) {
    u32 slot, i;
    slot = FirstSpawn;
    for (i = menu->firstSpawn; slot < NextPage && i < EntityManager_get_scripted_master_count(D_8035b330);) {
        Spawner *o = EntityManager_get_scripted_master(D_8035b330, i++);
        strncpy(D_8031d160[slot].text, o->Name(), 0x28);
        D_8031d160[slot].text[0x28] = 0;
        menu->on[slot] = Entity_is_enabled_with_parents(o);
        slot++;
    }
    for (; slot < NextPage; slot++) {
        strcpy(D_8031d160[slot].text, "");
        menu->on[slot] = 0;
    }
}
/* carries out what belongs to an item of the menu that was just switched */
extern "C" int Choose__9DebugMenuFi(DebugMenu *menu, int id) {
    int item = DebugMenu_SyncLinkedItems(menu, id, 1);
    if (item == Invincible) {
        if (menu->on[item]) GM->damage = 3;
        else GM->damage = 0;
    }
    if ((item == ProximityFinder || item == CamFinder || item == SparkyIsFinder)
        && (menu->on[item] || menu->on[ProximityFinder] || menu->on[CamFinder] || menu->on[SparkyIsFinder])
        && menu->on[item]) {
        if (item == ProximityFinder) {
            menu->on[CamFinder] = 0;
            menu->on[SparkyIsFinder] = 0;
        } else if (item == SparkyIsFinder) {
            menu->on[CamFinder] = 0;
            menu->on[ProximityFinder] = 0;
        } else {
            menu->on[ProximityFinder] = 0;
            menu->on[SparkyIsFinder] = 0;
        }
    }
    if (item == CameraFollow) {
        if (menu->on[FreeCamera]) {
            Take__11CameraStateFP11ModeRequest(&D_803a871c, D_803a871c.request);
            if (D_804575a0[0] == 0) {
                CameraState_TakeRequest(&D_803a871c);
                if (GM->flags234.b6) Character_Unfreeze(GM);
            }
        }
        menu->on[FreeCamera] = 0;
        DebugMenu_SyncLinkedItems(menu, FreeCamera, 1);
        if (menu->on[CameraFollow] && menu->target) CameraFocus_SetTarget(D_803a871c.focus, ((DebugMenu *)D_803a64dc)->target);
        else CameraFocus_SetTarget(D_803a871c.focus, sda13_m7708);
    }
    if (item == KeepReset) {
        menu->on[KeepReset] = 0;
        menu->on[KeepOff] = 0;
        menu->on[KeepByLos] = 0;
        sda_m7e08 = cos(0.7853982f);
    }
    if (item == EnemiesOnly) menu->on[FriendsOnly] = 0;
    if (item == FriendsOnly) menu->on[EnemiesOnly] = 0;
    if (item == ShowReactions) {
        menu->on[ShowCollision] = 0;
        menu->on[ShowCharInfo] = 0;
    }
    if (item == ShowCollision) {
        menu->on[ShowReactions] = 0;
        menu->on[ShowCharInfo] = 0;
    }
    if (item == ShowCharInfo) {
        menu->on[ShowReactions] = 0;
        menu->on[ShowCollision] = 0;
    }
    if (item == KeepOff) menu->on[KeepByLos] = 0;
    if (item == KeepByLos) menu->on[KeepOff] = 0;
    if (item == HeightAdjust) menu->on[KeepTolerance] = 0;
    if (item == KeepTolerance) menu->on[HeightAdjust] = 0;
    if (item == LevelReset2) {
        menu->on[LevelReset2] = 0;
        menu->on[LevelReset] = 1;
    }
    if (item == SeePlayer && menu->on[SeePlayer]) {
        if (menu->target && menu->target->brain && !menu->target->flags233.b1) Character_notify_ai_of_hit(menu->target, sda13_m7708, 1);
        menu->wait = 10;
    }
    if (item == KillTarget && menu->on[KillTarget]) {
        if (menu->target && menu->target->brain && !menu->target->flags233.b1) {
            menu->target->flags236.b0 = 1;
            if (menu->target->flags234.b0) Character_TakeImpact(menu->target, 4, sda13_m7708, menu->target->health.hp, 0);
            else Character_TakeImpact(menu->target, 2, sda13_m7708, menu->target->health.hp, 0);
        }
        menu->wait = 10;
    }
    if (item == BashTarget && menu->on[BashTarget]) {
        Character *c;
        menu->wait = 10;
        c = menu->target;
        if (c && !c->flags233.b1 && !IsBlocked(c)) {
            c->activity.Release();
            Activities_StartImpactInAirAt(&menu->target->activity, D_803a871c.eyeControl->eye);
        }
    }
    if (item == BurnTarget && menu->on[BurnTarget]) {
        Character *c;
        menu->wait = 10;
        c = menu->target;
        if (c && !c->flags233.b1 && !IsBlocked(c)) Light__5BurnsFP9CharactersfPv(D_803c8678, c, 0, 10.0f, 0);
    }
    if (item == GasTarget && menu->on[GasTarget]) {
        Character *c;
        menu->wait = 10;
        c = menu->target;
        if (c && !c->flags233.b1 && !IsBlocked(c)) Burns_StartGassed(D_803c8678, c, 0, 10.0f, 0);
    }
    if (item == StoneTarget && menu->on[StoneTarget]) {
        Character *c;
        menu->wait = 10;
        c = menu->target;
        if (c && !c->flags233.b1 && !IsBlocked(c)) {
            u8 hi = c->flags234.b0 != 0;
            u8 lo = c->flags233.b7 != 0;
            c->activity.Release();
            Activities_StartTurnToStone(&menu->target->activity, 0, 3, hi, lo, 5.0f);
        }
    }
    if (item == GibTarget && menu->on[GibTarget]) {
        if (menu->target && menu->target->brain && !menu->target->flags233.b1) {
            menu->target->flags236.b0 = 1;
            Character_ApplyDamage(menu->target, menu->target->health.hp, sda13_m7708, 0);
            if (menu->target->flags233.b1) {
                Character_RumbleShort(sda13_m7708);
                Character_SpawnGibs(menu->target);
                Order_Death_RequestGibs(menu->target->loot);
            }
        }
        menu->wait = 10;
    }
    if (item == SpawnExplosion && menu->on[SpawnExplosion]) {
        Vec4 v;
        Vec4 s;
        v.x = menu->place.x;
        v.y = menu->place.y;
        v.z = menu->place.z;
        v.w = menu->place.w;
        WorldEffects_StartScorpionExplosion(sda13_m69c0 + 0x188, &v, 1.0f, 1);
        s.x = 2.0f;
        s.y = s.x;
        s.z = s.x;
        Grid_Blast(sda13_m7538, &v, 10.0f, 500, &s, 1, 0, 0);
        menu->wait = 10;
    }
    if (item == RefillNpcPower && menu->on[RefillNpcPower]) {
        menu->wait = 10;
        if (menu->target && menu->target->brain && !menu->target->flags233.b1 && menu->target->power) PowerState_add_power(menu->target->power, 1000);
    }
    if (item == FixedCamera) {
        menu->on[FreeCamera] = 0;
        DebugMenu_SyncLinkedItems(menu, FreeCamera, 1);
        if (menu->on[FixedCamera]) {
            Vec4 t;
            Vec4 *a = &D_803849c8.eye;
            Vec4 *b = &D_803849c8.x74;
            t.z = a->z + b->z;
            t.y = a->y + b->y;
            t.x = a->x + b->x;
            CameraState_ShowFixedView(&D_803a871c, &D_803849c8.eye, &t);
        } else {
            CameraState_ShowPlayer(&D_803a871c);
        }
    }
    if (item == DebugLines) menu->debugLines = menu->on[DebugLines];
    if (item == FreeCamera) {
        menu->on[CameraFollow] = 0;
        DebugMenu_SyncLinkedItems(menu, FreeCamera, 1);
        if (menu->on[FreeCamera]) {
            CameraState_StartFreeCamera(&D_803a871c);
        } else {
            Take__11CameraStateFP11ModeRequest(&D_803a871c, D_803a871c.request);
            if (D_804575a0[0] == 0) {
                CameraState_TakeRequest(&D_803a871c);
                if (GM->flags234.b6) Character_Unfreeze(GM);
            }
        }
    }
    if (item == OneHitKills) {
        if (menu->on[item]) {
            Tactics_SetOneHitKills(&sda13_m7708->health);
        } else {
            BattleConsts_Load(D_803c2e54);
            ActiveCharacters_UpdateTactics(D_80358f58);
        }
    }
    if (item == LoadBattleData) {
        BattleConsts_Load(D_803c2e54);
        ActiveCharacters_UpdateTactics(D_80358f58);
        menu->wait = 10;
    }
    if (item == RefillPower) PowerState_add_power(sda13_m7708->power, 1000);
    if (item == GiveKey) {
        Character *c;
        menu->wait = 10;
        c = sda13_m7708;
        if (!PlayerProgress_GetKeys(c->keys)) GridElement_enter_key_triggers(c->level);
        PlayerProgress_AddKey(c->keys);
    }
    if (item == MoreArrows) {
        Keys *s = sda13_m7708->keys;
        s->arrows++;
        if (s->arrows > 0x1e) s->arrows = 0x1e;
    }
    if (item == CharactersHigh) {
        if (menu->on[item]) sda13_m65fa = 1;
        else sda13_m65fa = 0;
    }
    if (item == TexturesHigh && !menu->on[item]) menu->on[item] = 1;
    if (item == Capture1) {
        menu->on[Capture2] = 0;
        menu->on[Capture4] = 0;
        menu->on[Capture8] = 0;
        menu->on[Capture16] = 0;
    }
    if (item == Capture2) {
        menu->on[Capture1] = 0;
        menu->on[Capture4] = 0;
        menu->on[Capture8] = 0;
        menu->on[Capture16] = 0;
    }
    if (item == Capture4) {
        menu->on[Capture1] = 0;
        menu->on[Capture2] = 0;
        menu->on[Capture8] = 0;
        menu->on[Capture16] = 0;
    }
    if (item == Capture8) {
        menu->on[Capture1] = 0;
        menu->on[Capture2] = 0;
        menu->on[Capture4] = 0;
        menu->on[Capture16] = 0;
    }
    if (item == Capture16) {
        menu->on[Capture1] = 0;
        menu->on[Capture2] = 0;
        menu->on[Capture4] = 0;
        menu->on[Capture8] = 0;
    }
    if (item == TimingBars) {
        if (menu->on[item]) Video_SetScreenOffset(10, 0);
        else Video_SetScreenOffset(0, 0);
    }
    if (menu->on[SingleStep]) {
        D_80478c18 = 0;
        menu->wait = 2;
    }
    if (item == CrossOnBone && !menu->on[CrossOnBone]) {
        menu->bone = 0;
        sprintf(D_8031d160[CrossOnBone].text, "Cross on Bone '%s' (%d)", D_8031cd20[menu->bone], menu->bone);
    }
    if (item == PrevBone) {
        menu->bone--;
        sprintf(D_8031d160[CrossOnBone].text, "Cross on Bone '%s' (%d)", D_8031cd20[menu->bone], menu->bone);
        menu->wait = 10;
    }
    if (item == NextBone) {
        menu->bone++;
        if (menu->bone >= 0x23) menu->bone = 0;
        sprintf(D_8031d160[CrossOnBone].text, "Cross on Bone '%s' (%d)", D_8031cd20[menu->bone], menu->bone);
        menu->wait = 10;
    }
    if (item == ResetBone) {
        menu->bone = 0;
        sprintf(D_8031d160[CrossOnBone].text, "Cross on Bone '%s' (%d)", D_8031cd20[menu->bone], menu->bone);
        menu->wait = 10;
    }
    if (menu->on[FlamingArrows]) {
        Character_FlamingArrows(sda13_m7708);
        menu->wait = 10;
    }
    if (menu->on[Invisible]) {
        Character_Invisible(sda13_m7708);
        menu->wait = 10;
    }
    if (menu->on[RagePickup]) {
        Character_RagePickup(sda13_m7708);
        menu->wait = 10;
    }
    if (item == Easy) {
        D_803a7b14[0x28] = 0;
        menu->on[Easy] = 1;
        menu->on[Moderate] = 0;
        menu->on[Normal] = 0;
        menu->on[Hard] = 0;
        BattleConsts_Load(D_803c2e54);
        ActiveCharacters_UpdateTactics(D_80358f58);
    }
    if (item == Moderate) {
        D_803a7b14[0x28] = 1;
        menu->on[Easy] = 0;
        menu->on[Moderate] = 1;
        menu->on[Normal] = 0;
        menu->on[Hard] = 0;
        BattleConsts_Load(D_803c2e54);
        ActiveCharacters_UpdateTactics(D_80358f58);
    }
    if (item == Normal) {
        D_803a7b14[0x28] = 2;
        menu->on[Easy] = 0;
        menu->on[Moderate] = 0;
        menu->on[Normal] = 1;
        menu->on[Hard] = 0;
        BattleConsts_Load(D_803c2e54);
        ActiveCharacters_UpdateTactics(D_80358f58);
    }
    if (item == Hard) {
        D_803a7b14[0x28] = 3;
        menu->on[Easy] = 0;
        menu->on[Moderate] = 0;
        menu->on[Normal] = 0;
        menu->on[Hard] = 1;
        BattleConsts_Load(D_803c2e54);
        ActiveCharacters_UpdateTactics(D_80358f58);
    }
    if (item == SaveSelections) {
        menu->on[item] = 0;
        DebugMenu_SaveSelections_stub(menu);
    }
    if (item == LoadSelections) {
        menu->on[item] = 0;
        Load__9DebugMenuFv(menu);
    }
    if (DebugMenu_IsItemOnPage(menu, WorldSpawn) || DebugMenu_IsItemOnPage(menu, DebugLines) || item == LevelReset
        || item == LevelReset2 || item == LevelSoftReload || item == LevelHardReload)
        ((bool *)&D_80478c18)[2] = !((bool *)&D_80478c18)[2];
    if (item == ToggleUi) {
        if (menu->on[item]) Stop__7DisplayFv(sda13_m7504);
        else Display_Show(sda13_m7504);
    }
    if (item == SetUnreachable) {
        menu->on[item] = 0;
        if (menu->target && menu->hasTarget) Character_SetInvincible(menu->target, 1);
    }
    if (item == SetReachable) {
        menu->on[item] = 0;
        if (menu->target && menu->hasTarget) Character_SetInvincible(menu->target, 0);
    }
    if (item == TutorialReset) {
        menu->on[item] = 0;
        Hints_ForgetAllShown(D_80448bc0);
    }
    if (item == StopRecording) ReplayController_RequestStop(D_80447ecc);
    if (!((u8 *)D_80447ecc)[0x20d]) {
        char *m = "MOVIE.LRF";
        if (item == StartRecording) {
            ReplayController_RequestSave(D_80447ecc, m, sda13_m6030 ? sda13_m6030->number : -1);
            menu->on[LevelHardReload] = 1;
        } else if (item == ReplayChecked) {
            ReplayController_RequestReplayWithChecks(D_80447ecc, m);
            menu->on[LevelHardReload] = 1;
        } else if (item == ReplayUnchecked) {
            ReplayController_RequestReplay(D_80447ecc, m);
            menu->on[LevelHardReload] = 1;
        } else if (item == ReplayToMovie) {
            ReplayController_RequestReplay_b(D_80447ecc, m);
            menu->on[LevelHardReload] = 1;
        }
    }
    if (item == PrevPage) {
        menu->on[item] = 0;
        if (menu->firstSpawn == 0) {
            u32 n = EntityManager_get_scripted_master_count(D_8035b330);
            menu->firstSpawn = n - EntityManager_get_scripted_master_count(D_8035b330) % 20;
        } else {
            menu->firstSpawn -= 20;
        }
        ListSpawners(menu);
    }
    if (item == NextPage) {
        menu->on[item] = 0;
        menu->firstSpawn += 20;
        if (menu->firstSpawn >= EntityManager_get_scripted_master_count(D_8035b330)) menu->firstSpawn = 0;
        ListSpawners(menu);
    }
    if (item >= FirstSpawn && item < NextPage) {
        Spawner *o = EntityManager_get_scripted_master(D_8035b330, menu->firstSpawn + item - FirstSpawn);
        Entity_set_enabled(o, Entity_is_enabled_with_parents(o) ? 0 : 1);
    }
    if (item == Star) menu->on[Star] = 0;
    return 1;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Activity, AT(Activity, x0, Shared_ActivityData, flags) && AT(Activity, x1, Shared_ActivityData, flags.byte.lo));
SAME_LAYOUT(Health, AT(Health, hp, Shared_Health, hp));
SAME_LAYOUT(Character, AT(Character, keys, Shared_Character, progress) && AT(Character, power, Shared_Character, power) && AT(Character, flags233, Shared_Character, flags233) &&
    AT(Character, flags234, Shared_Character, flags234) && AT(Character, p235, Shared_Character, flags235) && AT(Character, flags236, Shared_Character, flags236) &&
    AT(Character, activity, Shared_Character, activity) && AT(Character, health, Shared_Character, health) && AT(Character, brain, Shared_Character, order_cur) &&
    AT(Character, loot, Shared_Character, order_next) && AT(Character, level, Shared_Character, link.cell));
SAME_LAYOUT(Game, AT(Game, flags234, Shared_Character, flags234) && AT(Game, damage, Shared_Character, health.mode));

/* the names of the bones, for "Cross on Bone" */
extern "C" char D_8031cd20[35][31] = {
    /*   0 */ "PELVIS",
    /*   1 */ "RIGHT_THIGH",
    /*   2 */ "RIGHT_LOWER_LEG",
    /*   3 */ "RIGHT_FOOT",
    /*   4 */ "ABS",
    /*   5 */ "TORSO",
    /*   6 */ "HEAD",
    /*   7 */ "RIGHT_UPPER_ARM",
    /*   8 */ "RIGHT_ELBOW",
    /*   9 */ "RIGHT_HAND",
    /*  10 */ "LEFT_UPPER_ARM",
    /*  11 */ "LEFT_ELBOW",
    /*  12 */ "LEFT_HAND",
    /*  13 */ "LEFT_THIGH",
    /*  14 */ "LEFT_LOWER_LEG",
    /*  15 */ "LEFT_FOOT",
    /*  16 */ "JAW",
    /*  17 */ "VERTEBRA_1",
    /*  18 */ "VERTEBRA_2",
    /*  19 */ "VERTEBRA_3",
    /*  20 */ "VERTEBRA_4",
    /*  21 */ "VERTEBRA_5",
    /*  22 */ "NECK",
    /*  23 */ "ABS_2",
    /*  24 */ "MANDIBLE_1",
    /*  25 */ "MANDIBLE_2",
    /*  26 */ "MANDIBLE_3",
    /*  27 */ "MANDIBLE_4",
    /*  28 */ "",
    /*  29 */ "",
    /*  30 */ "",
    /*  31 */ "",
    /*  32 */ "",
    /*  33 */ "",
    /*  34 */ "",
};
