/* 801f1b64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_follow_input_and_turn */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct Vec4 {
    f32 x, y, z, w;
};
/* the virtual functions are named after their table slots */
struct Leash {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual u8 v38();
    char p4[0xc];
    Vec4 end;
    char p20[6];
    u8 moved;
    char p27[0x31];
    int limit;
    void MoveEnd(const Vec4 &to) {
        end = to;
        moved = 1;
    }
};
extern "C" void LeashTurn_Update(int *, Character *, Vec4 *, Vec4 *);
extern "C" u8 apply_player_input__8LeashEyeFP1PPv(Leash *, Character *, Vec4 *);
extern "C" void LeashEye_follow_input_and_turn(Leash *l, Character *c, Vec4 *to) {
    if (l->v38() && apply_player_input__8LeashEyeFP1PPv(l, c, to)) l->MoveEnd(*to);
    if (l->limit) {
        LeashTurn_Update(&l->limit, c, &l->end, to);
        l->MoveEnd(*to);
    }
}
