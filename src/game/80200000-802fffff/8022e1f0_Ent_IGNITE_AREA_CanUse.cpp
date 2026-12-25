/* Ent_IGNITE_AREA_CanUse @ 8022e1f0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) init result before call; vcall slot 64; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC vtable 8033b798. 8022e324 stores the Character passed to 800440ec
   at +30. 8022e264 clears +34, 8022e1b8 sets it after triggering via 800666e8,
   and 8022e1f0 blocks a repeat. 8022e33c restores the flag from one byte.
   80066610 looks up Entity +4 through 8006a218. This caller uses its
   returned pointer for the virtual call at +108.
   GC 8022e228..3c uses the lookup result without a null check. */
#include "match/ctx.h"

struct Character;
struct Entity_8033B798 {
    char base[0x30];
    struct Character *character;
    u8 triggered;
};

struct Entity {
    virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3();
    virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7();
    virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11();
    virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15();
    virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19();
    virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23();
    virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27();
    virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31();
    virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35();
    virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39();
    virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43();
    virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47();
    virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51();
    virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55();
    virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59();
    virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63();
    virtual u8 s64(int);
};

extern "C" u8 Entity_is_enabled_with_parents(char *);
extern "C" Entity *Entity_get_target(char *);

extern "C" int CanUse__15Ent_IGNITE_AREAFPv(char *self, int arg) {
    int result = 0;
    if (Entity_is_enabled_with_parents(self) && !reinterpret_cast<Entity_8033B798 *>(self)->triggered) {
        if (Entity_get_target(self)->s64(arg)) result = 1;
    }
    return result;
}
