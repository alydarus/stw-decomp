/* Character_KillToStone @ 8005008c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; from the DOL)
   AI-generated. Fighter reaction step (same fighter layout as 800501d0): nothing when dead; for kind 0x10 hands
   the AI to CombatManager_post_note1000000; while stunned (falling, or mode 2/3) only a kind-0 falling fighter goes on, with the
   falling bit cleared; kinds 0x19/0x1a/0x12 stop; a knocked fighter (falling or mode 8) gets mode 0; when
   Character_ApplyDamage reports no health left, sets the three flinch bits at +0x24c and starts it (Activities_StartKilledToStone).
   The falling bit is read once (800500cc) and reused for the kind-0 test (80050100), so it is passed to the
   stunned test. The kind at +0xc4 is loaded again inside the stunned branch (800500f4): that read goes through a
   const inline; read directly it merges with the earlier load (80 words).
   The activity receiver includes an owner pointer at +0x80, passed to the constructor at 80099e58..5c. */
/* Field names: char_type (character_generated.h). */
typedef unsigned char u8;

struct Fighter;
struct Flinch {
    u8 f0 : 1, on : 1, f2 : 2, shake : 1, f5 : 3;
    u8 g0 : 3, flash : 1, g4 : 4;
    char p2[0x80 - 2];
    Fighter *owner;
};

struct Fighter {
    char p0[0xc4];
    int char_type;
    char pc8[0x233 - 0xc8];
    u8 dead : 1, b233 : 7;
    char p234[0x24c - 0x234];
    Flinch flinch;
    char p2d0[0x31a - 0x2d0];
    short health;
    char p31c[0x34c - 0x31c];
    int mode;
    char p350[0x548 - 0x350];
    void *ai;
    char p54c[0x5d0 - 0x54c];
    u8 b5d0_0 : 1, guard : 1, b5d0_2 : 1, falling : 1, b5d0_4 : 4;

    Flinch *flinch_ctl() { return &flinch; }
    u8 knocked() const {
        u8 r = 0;
        if (falling || mode == 8)
            r = 1;
        return r;
    }
};

extern "C" {
void CombatManager_post_note1000000(void *ai, void *blast);
int Character_ApplyDamage(Fighter *a, int health, Fighter *b, int k);
void Activities_StartKilledToStone(Flinch *f);
void Character_KillToStone(Fighter *a, void *blast, float dist2, float range);    /* the callers load f1 and f2 (80099588, 80099db8); not read here */
}

static inline int kind_of(const Fighter *a) { return a->char_type; }

static inline u8 stunned_by(const Fighter *a, u8 fall)
{
    u8 r = 0;
    if (fall || a->mode == 2 || a->mode == 3)
        r = 1;
    return r;
}

void Character_KillToStone(Fighter *a, void *blast, float, float)
{
    if (a->dead)
        return;
    if (a->char_type == 0x10) {
        CombatManager_post_note1000000(a->ai, blast);
        return;
    }
    u8 fall = a->falling;
    if (stunned_by(a, fall)) {
        if (kind_of(a) == 0 && fall)
            a->falling = 0;
        else
            return;
    }
    if (a->char_type == 0x19 || a->char_type == 0x1a || a->char_type == 0x12)
        return;
    if (a->knocked())
        a->mode = 0;
    if (Character_ApplyDamage(a, a->health, 0, 0) == 0) {
        Flinch *f = a->flinch_ctl();
        f->on = 1;
        f->shake = 1;
        f->flash = 1;
        Activities_StartKilledToStone(f);
    }
}
