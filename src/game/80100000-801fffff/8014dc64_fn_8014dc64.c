/* fn_8014dc64 @ 8014dc64  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued machine-tuned source: named fields (names are descriptive
   guesses), Skeleton from the upstream header (bone_count at +4).
   Every 0.15 s the level drops by 2 (both branches subtract 2 in the DOL), the HUD is told and the 40 per-bone
   entries are reset; below level 4 the character is flagged (+0x24c 0x40/0x08, +0x24d 0x10), types 0x44/0x27
   get a sound and a type change, and it leaves its squad slot; otherwise the bones from the level up to
   bone_count get scale 0. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

typedef struct Flags8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Flags8;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Ch {
    char p0[0xc4];
    int char_type;
    char pc8[0x188 - 0xc8];
    struct Skeleton *skeleton;
    char p18c[0x24c - 0x18c];
    Flags8 f24c;
    Flags8 f24d;
} Ch;
typedef struct Squad { char p0[0x214]; Ch *slot[7]; Ch *slot_target[7]; } Squad;
typedef struct Fade {
    char p0[0x20];
    Ch *ch;
    char p24[0x58 - 0x24];
    int timer;
    u8 mode;
    char p5d[0x7c - 0x5d];
    f32 step_time;
    char p80[8];
    s8 level;
    char p89[3];
    V4 offset[40];
    f32 scale[40];
    u8 lit[40];
} Fade;
extern f32 D_80360434[3];
extern void *sda_m69c0;
extern char D_80448bc0[];
void EffectsManager_ExplodeAtBone(void *hud, Ch *c, int level);
Squad *fn_80155e18(void);
void child_list_update(Squad *s, u8 a);
void fn_802556a0(void *snd, int a);
void Character_ChangeType(Ch *c, int type, int a);
void fn_8014ed78(Flags8 *a, u8 mode);
static inline u8 is_type_a(Ch *c)
{
    u8 r = 0;
    if (c->char_type == 0x43 || c->char_type == 0x27) r = 1;
    return r;
}

static inline u8 is_type_b(Ch *c)
{
    u8 r = 0;
    if (c->char_type == 0x44 || c->char_type == 0x27) r = 1;
    return r;
}

static inline void reset_bone(Fade *f, s8 i, f32 v)
{
    f->offset[i].x = 0.0f;
    f->offset[i].y = 0.0f;
    f->offset[i].z = 0.0f;
    f->lit[i] = 0;
    f->scale[i] = v;
}

static inline void reset_from(Fade *f, s8 i)
{
    for (; i < 40; i++) reset_bone(f, i, 1.0f);
}
void fn_8014dc64(Fade *f)
{
    s8 i;
    s8 level;
    u8 a;
    Ch *c;
    if (f->level <= 0) return;
    f->step_time -= D_80360434[1];
    if (!(f->step_time <= 0.0f)) return;
    f->step_time = 0.15f;
    if (!is_type_a(f->ch)) f->level -= 2;
    else f->level -= 2;
    EffectsManager_ExplodeAtBone(sda_m69c0, f->ch, f->level);
    reset_from(f, 0);
    level = f->level;
    if (level < 4) {
        Squad *sq;
        a = is_type_a(f->ch);
        child_list_update(fn_80155e18(), a);
        c = f->ch;
        if (is_type_b(c)) {
            fn_802556a0(D_80448bc0, 0);
            if (c->char_type == 0x44) Character_ChangeType(c, 1, 0);
            else if (c->char_type == 0x27) Character_ChangeType(c, 0x43, 0);
        }
        c = f->ch;
        c->f24c.b40 = 1;
        c->f24c.b08 = 1;
        c->f24d.b10 = 1;
        fn_8014ed78(&f->ch->f24c, f->mode);
        f->timer = 0x14;
        c = f->ch;
        sq = fn_80155e18();
        {
            int k;
            for (k = 0; k < 7; k++) {
                if (sq->slot[k] == c) {
                    sq->slot[k] = 0;
                    sq->slot_target[k] = 0;
                    return;
                }
            }
        }
    } else {
        for (i = level; i < f->ch->skeleton->bone_count; i++) reset_bone(f, i, 0.0f);
    }
}
