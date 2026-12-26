/* 80234098 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_LEAVE_SQUAD_Trigger */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct B { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();  virtual u8 f(); char *dm; };
struct A { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();  virtual Character *f(); };
struct Bd { void *vt; char p[0x24]; int members_changed; char p2c[4]; void *squad; };
struct O { char p[0x14]; int character_id; int squad_id; };
extern "C" char D_8035b330[];
extern "C" A *EntityManager_get_entity_mapped(char *, int);
extern "C" void Squad_RemoveCharacter(void *, Character *);
extern "C" void Entity_trigger_target_as_self(O *);
extern "C" void Trigger__19Ent_ACT_LEAVE_SQUADFP15EntityInterface(O *o) {
    Character *a = EntityManager_get_entity_mapped(D_8035b330, o->character_id)->f();
    if (a != 0 && (u32)a->crowd != 0) {
        B *b = (B *)EntityManager_get_entity_mapped(D_8035b330, o->squad_id);
        if (b != 0 && !b->f()) {
            if (a->crowd == ((Bd *)b)->squad) Squad_RemoveCharacter(a->crowd, a);
            ((Bd *)b)->members_changed = 1;
        } else {
            Squad_RemoveCharacter(a->crowd, a);
        }
    }
    Entity_trigger_target_as_self(o);
}
