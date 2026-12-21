/* __ct__11Act90_CowerFP9Character @ 80099e80  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   GC 80099fa4 reads unset f31 and stores it at Character +0x30. The prologue saves f31 at 80099e8c but no instruction defines it on this path.
   Constructor of Act90_Cower: stores vtable 0x8031B718 (destructor 8009a0e4, Update 8009a1b8, AnimEnded 8009a4e4), id 0x90.
   The base flag bits are set in the constructor initialiser list: that is what gives the DOL's lhz/rlwimi/sth chain
   (a store in a ctor body gives lbz/stb).
   Members of Act90_Cower by their use: timer - Update counts it down and starts again at 2.0; near_ground - set here and
   in Update when bone 6 is less than 0.6 from the ground height; anim_stopped - Update sets it when it stops the animation;
   char_type - the owner's, which the destructor hands to 8005c524.
   Members of Character: the names of include/include/character_generated.h; ground_height is +0x224, which Update
   subtracts from the height of the character. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec3 { f32 x, y, z; };
struct Vec4 { f32 x, y, z, w; };
struct Matrix { f32 m[4][4]; };
struct Skeleton {
    int x0;
    int bones;
    char p8[0x61c];
    u8 map[0x23];    /* bone id -> matrix index */
};
struct Order { char p0[0x54]; Bits flags54; };
extern "C" Matrix D_8038b59c;
struct Character {
    char p0[0x14];
    Vec3 pos;
    char p20[4];
    Vec4 vel;
    char p34[0x90];
    int char_type;
    char pc8[0xc0];
    Skeleton *skeleton;
    Matrix *bone_matrices;
    char p190[0x94];
    f32 ground_height;
    char p228[0xb];
    Bits flags233, flags234, flags235, flags236;
    char p237[3];
    Bits flags23a;
    char p23b[0xd1];
    Bits flags30c;
    char p30d[3];
    char health[0x234];
    Order *order_next;
    /* as in 8009a1b8 */
    const Matrix &BoneMatrix(int id) const {
        if (skeleton == 0) return D_8038b59c;
        u8 k = skeleton->map[id];
        if (k >= skeleton->bones) k = skeleton->map[0];
        return bone_matrices[k];
    }
};
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner;
    int id;
    virtual ~Activity();
    Activity(Character *c, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(c), id(id) {}
};
struct Act90_Cower : Activity {    /* vtable 0x8031B718 */
    f32 x10, x14;
    f32 timer;
    int char_type;
    u8 near_ground;
    u8 anim_stopped;
    Act90_Cower(Character *c);
    virtual ~Act90_Cower();
};
extern "C" {
extern char D_80358f58[];
extern int sda_m6630;
void fn_8015a14c(int, Vec3 *, int);
void fn_800470c0(Character *);
void fn_800a1324(void *);
void fn_8004965c(Character *, int);
void fn_8005c4a4(void *, Character *);
f32 fn_80012ad0(const f32 *);
void fn_80048be4(Character *, int);
f32 fn_80206100(int *);
}
/* the original reads the byte again for the later clear (second lbz 0x234 at 0x80099fac): const-pointer accessor */
static inline u8 flag234(const Character *c) { return c->flags234.b7; }
Act90_Cower::Act90_Cower(Character *c) : Activity(c, 0x90) {
    f32 u;
    f2 = 0;
    f1 = 0;
    fn_8015a14c(0x43, &c->pos, 0);
    c->flags236.b5 = 1;
    c->flags236.b2 = 1;
    c->flags30c.b1 = 1;
    c->order_next->flags54.b4 = 1;
    x10 = 0.0f;
    x14 = 0.0f;
    if (flag234(c)) {
        c->flags233.b0 = 1;
    } else if (c->flags233.b0) {
        c->vel.x = 0.0f;
        c->vel.z = 0.0f;
        c->vel.w = u;
    } else {
        c->flags234.b7 = 0;
    }
    char_type = c->char_type;
    if (c->char_type == 0) {
        fn_800470c0(c);
        fn_800a1324(c->health);
    } else if (c->flags233.b6) {
        fn_8004965c(c, 0x15);
    }
    c->flags23a.b1 = 1;
    fn_8005c4a4(D_80358f58, c);
    anim_stopped = 0;
    {
        f32 d = c->BoneMatrix(6).m[1][3] - c->ground_height;
        if (fn_80012ad0(&d) < 0.6f) {
            near_ground = 1;
            c->flags234.b6 = 1;
            fn_80048be4(c, 1);
        } else {
            near_ground = 0;
            c->flags234.b6 = 0;
        }
    }
    timer = fn_80206100(&sda_m6630);
}
