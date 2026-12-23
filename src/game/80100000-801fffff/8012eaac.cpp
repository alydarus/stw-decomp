/* 8012eaac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012eaac */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
struct F8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Move { char p[0x61]; s8 cost; char p62[0x79 - 0x62]; F8 f79; F8 f7a; bool Guarded() const { return f7a.b0; } };
struct Man {
    char p[0x235]; F8 f235; char p236[0x310 - 0x236]; Move *move; char p314[0x341 - 0x314]; s8 power; char p342[0x352 - 0x342]; F8 f352;
    bool CanPay() const { return power >= move->cost; }
    bool Free() const { return f352.b0 || !move->f79.b7; }
    bool Special() const { return move->Guarded() && Free(); }
};
struct Hit { char p[6]; u16 time; };
struct Attack {
    char p[0x2c]; Man *man; char p30[0x44 - 0x30]; Hit *hit; int time; char p4c[0x60 - 0x4c]; float start; char p64[0x74 - 0x64]; F8 f74; F8 f75;
};
struct Clock { float now, step; char p8[8]; };
extern "C" Clock D_80360434;
extern "C" void Stop__5BlockFv(Attack *);
extern "C" void fn_8012f01c(Attack *, Hit *);
extern "C" bool fn_8012eaac(Attack *o, Hit *hit, int mode, bool again) {
    o->f74.b3 = 1;
    if (again) o->start = D_80360434.now;
    o->f74.b5 = o->man->CanPay();
    o->hit = hit;
    if (hit) o->time = hit->time;
    o->f74.b2 = !again;
    o->f75.b2 = o->man->f352.b0 && mode == 1;
    if (mode == 1) o->f75.b0 = o->man->Special();
    else o->f75.b0 = 0;
    o->f74.b7 = o->f75.b0;
    Stop__5BlockFv(o);
    if (o->man->move->f79.b5 && !o->man->f235.b4) fn_8012f01c(o, hit);
    bool r = again;
    if (again) r = o->man->CanPay();
    o->f75.b3 = r;
    return r;
}

