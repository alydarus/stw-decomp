/* 8028f2d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func Cutscene_SetPlayerWeapon from t8028f2d4.c */
#include "match/CH/work/hdr_state.h"
extern G D_80358f58;
void Character_ShowWeapon(O *);
int WeaponKind_FromSetting(int);
void Cutscene_ApplyPlayerWeapon(T *, int);
void Cutscene_SetPlayerWeapon(T *t, int flag) {
    if (D_80358f58.o->s5f4 == 4) Character_ShowWeapon(D_80358f58.o);
    t->st = D_80358f58.o->s5f4;
    if (flag) {
        O *o = D_80358f58.o;
        BODY(o)
        Cutscene_ApplyPlayerWeapon(t, WeaponKind_FromSetting(flag));
    }
}
