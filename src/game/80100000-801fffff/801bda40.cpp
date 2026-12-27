/* 801bda40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Light__5BurnsFP9CharactersfPv; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

/* Puts a character on fire (or renews its burning): one entry in the table of burning characters.
   The new entry is filled through one setter per field: the DOL indexes the table again for every field
   and stores with an indexed address (stwx / stfsx / sthx / stbx from 0x801bdc34 to 0x801bdda4). */
typedef unsigned char u8;
typedef signed char s8;
struct BattleStats {
    char p0[0x77];
    u8 x77a : 2, screams : 2, x77b : 4;
    u8 x78a : 2, fireproof : 1, halfFire : 1, x78b : 4;
};
struct Character {
    char p0[0x14];
    char at[0xc0 - 0x14];
    void *power;
    int kind;
    char pc8[0x233 - 0xc8];
    u8 x233a : 1, big : 1, x233b : 6;
    char p234[5];
    u8 x239a : 6, burning : 1, gassed : 1;
    u8 x23aa : 6, gone : 1, x23ab : 1;
    char p23b[0x310 - 0x23b];
    BattleStats *stats;
    char p314[6];
    short hp;
    char p31c[0xe50 - 0x31c];
    char burn_slot[4];
};
struct Flags8 { u8 b[8]; };
#include "include/sound.h"
struct Clock { float now; float step; float x8; };
struct Random { int state; };
extern "C" {
extern Clock D_80360434;
extern char *sda_m69c0;
extern Random sda_m6630;
u8 PowerState_is_lightning_active(void *);
int CharacterFires_Start(char *, int, float, Character *, Flags8 *);    /* starts a sound */
int Rng_int(Random *, int top);
void *SoundTables_PickCharacterSound(Character *, int);
void FxHandle_attach(FxHandle *, void *);
void FxHandle_play(FxHandle *, const void *);
void Highlight_StartDarken(void *);
}
struct Burn {
    Character *who;
    void *by;
    float start;
    float end;
    float lit;
    int sound;
    short screamIn;
    u8 x1a : 4, scream : 1, spread : 1, x1ae : 2;
    char p1b;
    int over;
    FxHandle flame;
    int Sound() { return sound; }
    void PickTone() { x1a = Rng_int(&sda_m6630, 8); }
    void Light(Character *c) { FxHandle_attach(&flame, SoundTables_PickCharacterSound(c, 0x1d)); }
    void Place(const void *at) {
        if (flame.def) FxHandle_play(&flame, at);
    }
    void SetSound(int s) { sound = s; }
    void SetWho(Character *c) { who = c; }
    void SetLit(float t) { lit = t; }
    void SetEnd(float t) { end = t; }
    void SetStart(float t) { start = t; }
    void SetScreamIn(short t) { screamIn = t; }
    void SetBy(void * b) { by = b; }
    void SetScream(int s) { scream = s; }
    void SetScreamTone(int t) { x1a = t; }
    void SetOver(int o) { over = o; }
    void SetSpread(int s) { spread = s; }
};
struct Burns {
    Burn burn[MAX_CHARACTERS];
    /* ORIGINAL FAULT: s8 for 170 places, and never tested against 170: above 127 the index is negative. */
    BurnCount count;
    int silent;
    void Spread(Character *);    /* 0x801be3dc */
    void Light(Character *who, short time, float length, void *by);
};
void Burns::Light(Character *who, short time, float length, void *by) {
    int screamIn;
    int scream;
    int spread;
    int i;
    if (who->kind == 0x34 || who->gone) return;
    if (who->power && PowerState_is_lightning_active(who->power)) return;
    screamIn = 6.99993f + time;
    spread = 1;
    scream = who->stats->screams ? 0 : 1;
    if (!who->big && who->stats->fireproof) {
        if (length < 10.0f) length = 10.0f;
        screamIn = 0;
        who->hp = 1;
    }
    if (who->stats->halfFire) {
        length = 0.5f * length;
        screamIn = 0;
        scream = 0;
    }
    if (time < 0) {
        screamIn = 0;
        scream = 0;
        spread = 0;
    }
    if (who->gassed) Spread(who);
    if (who->burning) {
        for (i = 0; i < count; i++) {
            Burn *b = &burn[i];
            if (b->over == 0 && b->who == who) {
                if (length + D_80360434.now > b->end) {
                    b->end = length + D_80360434.now;
                    b->start = D_80360434.now;
                    b->by = by;
                }
                return;
            }
        }
        return;
    }
    {
        Flags8 none;
        none.b[0] = 0;
        none.b[1] = 0;
        none.b[2] = 0;
        none.b[3] = 0;
        none.b[4] = 0;
        none.b[5] = 0;
        none.b[6] = 0;
        none.b[7] = 0;
        burn[count].SetSound(CharacterFires_Start(sda_m69c0 + 0x134, 0, -1.0f, who, &none));
    }
    if (burn[count].Sound() == -1) silent++;
    burn[count].SetWho(who);
    burn[count].SetLit(D_80360434.now);
    burn[count].SetEnd(length + D_80360434.now);
    burn[count].SetStart(D_80360434.now);
    burn[count].SetScreamIn(screamIn);
    burn[count].SetBy(by);
    burn[count].SetScream(scream);
    if (who->kind != 0 && (u8)scream) burn[count].PickTone();
    else burn[count].SetScreamTone(0);
    burn[count].SetOver(0);
    burn[count].SetSpread(spread);
    burn[count].Light(who);
    burn[count].Place(who->at);
    count++;
    who->burning = 1;
    if (who->big) Highlight_StartDarken(who->burn_slot);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(BattleStats, AFTER(BattleStats, p0, Shared_BattleStats, flags77));
SAME_LAYOUT(Character, AT(Character, at, Shared_Character, pos) && AT(Character, power, Shared_Character, power) && AT(Character, kind, Shared_Character, char_type) &&
    AFTER(Character, pc8, Shared_Character, flags233) && AFTER(Character, p234, Shared_Character, flags239) && AT(Character, stats, Shared_Character, health.stats) &&
    AT(Character, hp, Shared_Character, health.hp));
