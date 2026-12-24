/* 80142f44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_state_attack */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct {
    char p[0x3c]; Character *x3c; char p40[0x4c - 0x40]; float x4c; float x50; char p54[0x60 - 0x54]; int x60; char p64[0x78 - 0x64];
    u8 b78; Bits8 f79; u8 b7a; u8 b7b; int x7c; float x80; char p84[4]; float x88; char p8c[4]; int x90;
} O;
extern u8 fn_80143050(O *);
extern void MeleeModule_roll_attack(O *, int);
extern int MeleeModule_select_attack(O *);
extern void MeleeModule_set_state(O *, int);
void MeleeModule_state_attack(O *o) {
    if (o->x3c->flags234.b1 || !fn_80143050(o)) {
        if (o->x50 <= 0.0f) MeleeModule_roll_attack(o, 0);
        if (o->b78) {
            o->b7a = 0;
            o->b7b = 0;
            o->f79.b4 = 0;
            o->x80 = 1e30f;
            o->b78 = 0;
            o->x7c = 0;
        }
        o->x90 = 0;
        MeleeModule_set_state(o, 0xb);
    } else {
        switch (MeleeModule_select_attack(o)) {
        case 1:
            if (o->x4c <= o->x88) {
                o->x60 = 0;
                MeleeModule_set_state(o, 8);
                break;
            }
        case 0:
            MeleeModule_set_state(o, 7);
            break;
                case 0x2: break;
    }
    }
}
