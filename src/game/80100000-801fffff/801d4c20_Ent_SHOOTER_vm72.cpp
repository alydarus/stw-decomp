/* Ent_SHOOTER_vm72 @ 801d4c20  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d4c20; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The +0x59 latch records the timer comparison before the target checks. +0x58 selects the projectile call.
   Class: the loader switch of 80067ad0 sends entity type 118 to 8026df6c, which builds this class (vtable 80330b7c);
   the Xbox build names type 118 ET_SHOOTER.
   vm72: slot +0x120 of that vtable. 801d4a80 (reached from its slots +0x1c..+0x28) registers it with a killzone at +0xc of a link.
   target, weight, time: the arguments of 801d4bcc. wait counts frames down and is reloaded from interval, as in the arrow
   trap (801d512c). Character +0xc4 char_type and +0x254 (word 8 of the activity at +0x24c). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct Character { char p0[0xc4]; int char_type; char pc8[0x254 - 0xc8]; int activity_id; char p258[0x352 - 0x258]; F8 flags352; } Character;
typedef struct Ent_SHOOTER { char p0[0x20]; unsigned int wait; char pos[0x40 - 0x24]; Character *target; char p44[4]; float weight; float *time;
    u8 shot_count; char p51[3]; float interval; u8 style; u8 time_elapsed; } Ent_SHOOTER;
extern "C" {
extern u8 fn_80066998(Ent_SHOOTER *);
extern void fn_80066724(Ent_SHOOTER *, int);
extern int fn_802c3318(float);
extern void fn_801b86f8(void *, void *, Ent_SHOOTER *, Character *, int, int, int, float);
extern void fn_801b782c(void *, void *, Ent_SHOOTER *, Character *, int, int, int, float);
extern void fn_801b87d4(void *, void *, Ent_SHOOTER *, Character *, int, int, float);
extern void fn_801b7a48(void *, void *, Ent_SHOOTER *, Character *, int, int, float);
extern char D_803c76ec[];
extern int D_80302220[];
extern u8 sda_m6874;
extern float sda_m8000;
extern float sda2_m4cb4;
extern float sda2_m4cb8;
extern float sda2_m4c9c;
}
extern "C" void Ent_SHOOTER_vm72(Ent_SHOOTER *shooter) {
    bool go;
    bool c;
    Character *e;
    if (!fn_80066998(shooter)) return;
    go = 0;
    if (shooter->time) {
        if (*shooter->time <= sda2_m4cb4) {
            bool t = shooter->time_elapsed == 0;
            shooter->time_elapsed = 1;
            go = t;
        } else {
            shooter->time_elapsed = 0;
        }
    } else if (shooter->wait) {
        shooter->wait--;
    } else {
        go = 1;
    }
    if (!go) return;
    go = 0;
    if (shooter->target->flags352.a1 && shooter->target->flags352.a2) go = 1;
    if (go) {
        if (++sda_m6874 == 5) sda_m6874 = 0;
        e = shooter->target;
        if (e->char_type == 0) {
            if (e->activity_id == 7 || e->activity_id == 6) {
                c = 1;
            } else {
                c = shooter->shot_count >= 3; shooter->shot_count++;
            }
        } else {
            shooter->shot_count = 0;
            c = 1;
        }
        if (c) {
            switch (shooter->style) {
            case 0: fn_801b86f8(D_803c76ec, shooter->pos, shooter, shooter->target, D_80302220[sda_m6874], 0, 0, shooter->weight); break;
            case 1: fn_801b86f8(D_803c76ec, shooter->pos, shooter, shooter->target, D_80302220[sda_m6874], 1, 0, shooter->weight); break;
            case 2: fn_801b782c(D_803c76ec + 0x360, shooter->pos, shooter, shooter->target, D_80302220[sda_m6874], 0, 0, shooter->weight); break;
            case 3: fn_801b782c(D_803c76ec + 0x360, shooter->pos, shooter, shooter->target, D_80302220[sda_m6874], 1, 0, shooter->weight); break;
            case 4: fn_801b86f8(D_803c76ec, shooter->pos, shooter, shooter->target, D_80302220[sda_m6874], 0, 0, shooter->weight); break;
            case 5: fn_801b86f8(D_803c76ec, shooter->pos, shooter, shooter->target, D_80302220[sda_m6874], 1, 0, shooter->weight); break;
            }
        } else {
            switch (shooter->style) {
            case 0: fn_801b87d4(D_803c76ec, shooter->pos, shooter, shooter->target, 0, 0, sda2_m4c9c + shooter->weight); break;
            case 1: fn_801b87d4(D_803c76ec, shooter->pos, shooter, shooter->target, 1, 0, sda2_m4c9c + shooter->weight); break;
            case 2: fn_801b7a48(D_803c76ec + 0x360, shooter->pos, shooter, shooter->target, 0, 0, sda2_m4c9c + shooter->weight); break;
            case 3: fn_801b7a48(D_803c76ec + 0x360, shooter->pos, shooter, shooter->target, 1, 0, sda2_m4c9c + shooter->weight); break;
            case 4: fn_801b87d4(D_803c76ec, shooter->pos, shooter, shooter->target, 0, 0, sda2_m4c9c + shooter->weight); break;
            case 5: fn_801b87d4(D_803c76ec, shooter->pos, shooter, shooter->target, 1, 0, sda2_m4c9c + shooter->weight); break;
            }
        }
    } else {
        shooter->shot_count = 0;
    }
    if (shooter->interval != sda2_m4cb8) {
        shooter->wait = fn_802c3318(shooter->interval * sda_m8000);
    } else {
        fn_80066724(shooter, 0);
    }
}
