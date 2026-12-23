/* 8012eaac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012eaac; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
struct F8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct BattleStats { char p[0x61]; s8 totally_mullered_block_count; char p62[0x79 - 0x62]; F8 f79; F8 f7a; bool Guarded() const { return f7a.b0; } };
struct Man {
    char p[0x235]; F8 f235; char p236[0x310 - 0x236]; BattleStats *stats; char p314[0x341 - 0x314]; s8 muller_count_b; char p342[0x352 - 0x342]; F8 f352;
    bool TotallyMullered() const { return muller_count_b >= stats->totally_mullered_block_count; }
    bool Free() const { return f352.b0 || !stats->f79.b7; }
    bool Special() const { return stats->Guarded() && Free(); }
};
struct Character { char p[6]; u16 uid; };
struct Attack {
    char p[0x2c]; Man *man; char p30[0x44 - 0x30]; Character *attacker; int attacker_uid; char p4c[0x60 - 0x4c]; float until; char p64[0x74 - 0x64]; F8 f74; F8 f75;
};
struct Clock { float now, step; char p8[8]; };
extern "C" Clock D_80360434;
extern "C" void Stop__11BlockModuleFv(Attack *);
extern "C" void fn_8012f01c(Attack *, Character *);
extern "C" bool fn_8012eaac(Attack *o, Character *hit, int mode, bool again) {
    o->f74.b3 = 1;
    if (again) o->until = D_80360434.now;
    o->f74.b5 = o->man->TotallyMullered();
    o->attacker = hit;
    if (hit) o->attacker_uid = hit->uid;
    o->f74.b2 = !again;
    o->f75.b2 = o->man->f352.b0 && mode == 1;
    if (mode == 1) o->f75.b0 = o->man->Special();
    else o->f75.b0 = 0;
    o->f74.b7 = o->f75.b0;
    Stop__11BlockModuleFv(o);
    if (o->man->stats->f79.b5 && !o->man->f235.b4) fn_8012f01c(o, hit);
    bool r = again;
    if (again) r = o->man->TotallyMullered();
    o->f75.b3 = r;
    return r;
}

