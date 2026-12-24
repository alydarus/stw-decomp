/* TheSpartanKind_DrawShadow @ 80090fb8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80090fb8; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Draws the "shadow" mesh of the weapon in use, flattened with the plane that 800479a0 fills in.
   TheSpartanKind: 8005b5ac builds this class for character type 0 (CT_THE_SPARTAN) only, and its constructor 800910f0 loads
   "DATA\CHR_MDLS\SPARTAN\".
   DrawShadow: vtable slot +0x58; the mesh is the one 800910f0 loads from the file "shadow". 80091044 branches to 8020b12c.
   Weapon 0 and 0x3c (none) use the shadow of part 5. */
#include "match/ctx.h"

typedef struct { f32 m[4][4]; } Mtx44;

typedef struct { char p0[8]; f32 timers[6]; } PlayerProgress;
typedef struct {
    char p0[0xbc];
    PlayerProgress *progress;
    char pc0[0x18c - 0xc0];
    Mtx44 *bone_matrices;
    char p190[0x233 - 0x190];
    u8 : 5, visible : 1, : 2;
    char p234[0x5f4 - 0x234];
    int weapon_kind;
} Character;

/* the meshes of one weapon, named after the files the constructors load ("standard", "shiney", "metallic", "shadow") */
typedef struct { u16 count, x2; u32 x4[0x85]; } SkinMesh;    /* 0x218 bytes, see 8020c844 */
typedef struct {
    u8 on;
    SkinMesh standard, shiney, metallic, second;
    u8 gloss;
    SkinMesh shadow;
} ModelSet;

typedef struct {
    char p0[0x54];
    ModelSet parts[8];
    Character *character;
} TheSpartanKind;

extern int Character_GetShadowMatrix(Character *, f32 *plane, u8 *near);
extern void fn_8020b12c(SkinMesh *, Mtx44 *, f32 *plane);

void DrawShadow__14TheSpartanKindFv(TheSpartanKind *kind) {
    u8 near;
    f32 plane[19];
    Character *c = kind->character;
    if (c) {
        if (!(c->progress->timers[2] > 0.0f)) {
            if (c->visible) {
                if (Character_GetShadowMatrix(c, plane, &near) & 0xff) {
                    Character *owner = kind->character;
                    int weapon = owner->weapon_kind;
                    ModelSet *set;
                    if (weapon == 0 || weapon == 0x3c) set = &kind->parts[5]; else set = &kind->parts[weapon];
                    fn_8020b12c(&set->shadow, owner->bone_matrices, plane);
                }
            }
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, progress, Shared_Character, progress) && AT(Character, bone_matrices, Shared_Character, anim.bone_matrices) && AFTER(Character, p190, Shared_Character, flags233) &&
    AT(Character, weapon_kind, Shared_Character, weapon_kind));
