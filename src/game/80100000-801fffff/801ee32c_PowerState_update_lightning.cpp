/* 801ee32c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerState_update_lightning */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* What the DOL shows for the forms below:
   Left(): left is stored at 0x801ee358 and read again at 0x801ee35c for the <= 0 test.
   Raw(): Get() stores and reloads hit[i].unit (0x801ee470, 0x801ee474); the call reloads it again at 0x801ee540.
   WeaponKind kind = WEAPON_SPEAR: the range check on the constant index is kept, li r5,1 / cmpwi r5,6 / blt / li r5,0 at 0x801ee3cc-0x801ee3dc. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
template <class T, int N> struct Arr { T s[N]; T &operator[](int i) { return s[i]; } };
/* the six rows of the weapon tables of the player (8004c1e0, 80056aec); the lightning belongs to the spear */
enum WeaponKind { WEAPON_SWORD, WEAPON_SPEAR, WEAPON_AXE, WEAPON_TWIN_SWORDS, WEAPON_BOW, WEAPON_TWIN_SWORDS_2, WEAPON_KINDS };
struct PlayerProgress {
    char p0[0x60]; float weapon_scale[6][3]; char pa8[8]; int weapon_tier[6];
};
struct Character { char p0[6]; u16 uid; char p8[0xbc - 8]; PlayerProgress *progress; char pc0[4]; int kind;
    float WeaponDamageScale(WeaponKind kind) const { const PlayerProgress *s = progress; if (kind >= WEAPON_KINDS) kind = WEAPON_SWORD; u8 r = s->weapon_tier[kind]; if (r >= 3) r = 0; return s->weapon_scale[kind][r]; }
};
/* remembers the number, so that a character that is gone reads as none */
struct Ref {
    Character *unit; u32 serial;
    Character *Raw() const { return unit; }
    void Clear() { unit = 0; }
    Character *Get() { if (unit && serial != unit->uid) unit = 0; return unit; }
};
struct Group { char p0[0x218]; Arr<int, 32> part; char p298[0x2c0 - 0x298];
};
struct Effects {
    char p0[0x134]; int list[3]; Group *group;
    Group &At(int i) { return group[i]; }
};
struct Clock { float now, step; char p8[8]; };
struct Beam {
    char p0[0x1c]; u8 active; char p1d[3]; Character *owner; char p24[0x38 - 0x24]; float left; Arr<Ref, 5> hit; u8 hits; char p65[3]; int glow, trail;
    float Left() const { return left; }
};
extern "C" Clock D_80360434;
extern "C" char D_803c8678[];
extern "C" Effects *sda13_m69c0;
extern "C" void *sda13_m6a54;
extern "C" float sda13_m8000;
extern "C" void SpriteEffectsManager_PulseEffect(void *, int, int, int);
extern "C" bool SpriteEffectsManager_IsValidHandle(void *, int);
extern "C" void Light__5BurnsFP9CharactersfPv(void *, Character *, int, float, Character *);
extern "C" void CharacterFires_Remove(void *, int *);
static inline void Show(int which, u8 bright) {
    Group &g = sda13_m69c0->At(which);
    for (int i = 0; i < 32; i++) {
        if (!SpriteEffectsManager_IsValidHandle(sda13_m6a54, g.part[i])) break;
        SpriteEffectsManager_PulseEffect(sda13_m6a54, g.part[i], bright, 3);
    }
}
extern "C" void PowerState_update_lightning(Beam *o) {
    o->left -= D_80360434.step;
    if (o->Left() <= 0.0f) {
        o->left = 0.0f;
        o->active = 0;
        if (o->trail != -1) CharacterFires_Remove(sda13_m69c0->list, &o->trail);
        if (o->glow != -1) CharacterFires_Remove(sda13_m69c0->list, &o->glow);
    } else {
        bool shown = false;
        float power = 1.0f;
        if (o->owner->kind == 0) {
            WeaponKind kind = WEAPON_SPEAR;
            power = o->owner->WeaponDamageScale(kind);
        }
        int damage = (int)(30.0f * power);
        u8 bright = (u8)(int)(sda13_m8000 / 3.0f);
        for (int i = 0; i < o->hits; i++) {
            if (o->hit[i].Get()) {
                if (!shown) {
                    Show(o->glow, bright);
                    Show(o->trail, bright);
                    shown = true;
                }
                Light__5BurnsFP9CharactersfPv(D_803c8678, o->hit[i].Raw(), damage, 3.0f, o->owner);
                o->hit[i].Clear();
            }
        }
        o->hits = 0;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, uid, Shared_Character, uid) && AT(Character, progress, Shared_Character, progress) && AT(Character, kind, Shared_Character, char_type));
