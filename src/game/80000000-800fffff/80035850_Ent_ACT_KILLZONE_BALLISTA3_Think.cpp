/* Think__26Ent_ACT_KILLZONE_BALLISTA3Fv @ 80035850  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: killzone_id, target_mode, target_uid: they reach 80038f24 through 80191928; post: the place it walks to first */
/* Field names: carried_object (character_generated.h); activity_flags (8003fa74 +0x24c..0x2cc); walk (800ed910 /
   800edea0: walk to a place, last activity id and step). */
/* v64: CanUse (+0x108, 80190fb8 for the ballista) reads the soldier in r4, which still holds the owner loaded at the top. */
/* Class: the loader switch of 80067ad0 sends entity type 160 to 8026fd00, which builds this class (vtable
   80312a80); the Xbox build names type 160 ET_ACT_KILLZONE_BALLISTA3. Think: slot +0x120, the only activity call
   of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec { f32 x, y, z; };
struct Character;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual u8 v64(Character *); };
struct Character { char p0[0x14]; Vec pos; char p20[0x22c]; Bits activity_flags; char p24d[0x83]; Obj *carried_object; int text; char walk[4]; };
struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual struct Ballista3 *v80(); char p4[0x1c]; Character *owner; char p24[0x34]; int killzone_id; int target_mode; int target_uid; int x64; Vec post; };
extern "C" void TryUseObject__9CharacterFi(Character *, int);
extern "C" void Walk_StepToWaypoint(void *, const Vec *, int, f32);
extern "C" void Ent_BALLISTA3_SetChildTarget(Ballista3 *, Character *, int, int, int);
static inline bool Near(const Vec &a, const Vec &b, f32 e) {
    if (b.x < a.x - e || b.x > a.x + e) return false;
    if (b.y < a.y - e || b.y > a.y + e) return false;
    if (b.z < a.z - e || b.z > a.z + e) return false;
    return true;
}
extern "C" void Think__26Ent_ACT_KILLZONE_BALLISTA3Fv(O *o) {
    Character *u = o->owner;
    if (u->activity_flags.b5 || u->activity_flags.b6) {
        if (!Near(o->post, u->pos, 0.3f)) {
            Walk_StepToWaypoint(u->walk, &o->post, 16, 0.3f);
        } else if (u->carried_object && u->carried_object->v64(u)) {
            Ent_BALLISTA3_SetChildTarget(o->v80(), o->owner, o->killzone_id, o->target_mode, o->target_uid);
            TryUseObject__9CharacterFi(o->owner, 1);
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, activity_flags, Shared_Character, activity) && AT(Character, carried_object, Shared_Character, carried_object) &&
    AT(Character, text, Shared_Character, text) && AT(Character, walk, Shared_Character, walk_activity));
