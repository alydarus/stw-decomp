/* 80025674 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__12Act20_AttackFv */
/* Field names: attack_speed (battlestats_generated.h); gravity_enabled (shared/character.h); stats, yaw (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct H16 { unsigned short h0 : 6, h6 : 4, h10 : 6; };
#define XC4(o) (*(int *)((char *)(o) + 0xc4))
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline void playS(Character *o, int st, float sp) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = sp;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct Act20_Attack : Activity {
    virtual ~Act20_Attack();
    char p10[0x34 - 0x10]; unsigned char x34; char p35[0x6c - 0x35]; unsigned char x6c; char p6d[3]; Bits8 x70; char p71[3]; int x74;
    int GetNextAnim(int b);
    void quit() {
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
        ((H16 *)this)->h6 = 8;
        {
            Character *q = owner;
            q->flags5d0.b7 = q->flags5d0.b5 = q->flags5d0.b6 = 0;
        }
        x74 = 0;
        owner->gravity_enabled = 1;
    }
    void AnimEnded();
};
void Act20_Attack::AnimEnded() {
    Character *o = owner;
    switch (o->anim.clip_id) {
    case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37: case 0x38:
    case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f: case 0x40: case 0x41:
    case 0x48:
    case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f: case 0x50: case 0x51: case 0x52: case 0x53:
    case 0x54: case 0x55: case 0x56: case 0x57: case 0x58: case 0x59: case 0x5a: case 0x5b: case 0x5c:
    case 0x5d: case 0x5e: case 0x5f: case 0x60: case 0x61: {
        int st = GetNextAnim(x70.b0);
        if (st != 0x184) {
            Character *p = owner;
            playS(p, st, p->health.stats->attack_speed);
            ((H16 *)this)->h6 = 2;
            x70.b0 = 0;
            x34 = 0;
            x6c = 0;
        } else {
            loop(owner, 0x1a);
            quit();
        }
        break;
    }
    case 0x49:
        if (XC4(o) != 0) {
            float n = wrap(3.1415927f + o->yaw, 6.2831855f);
            if (o->yaw != n) o->yaw_changed = 1;
            o->yaw = n;
            play(owner, 0x1a);
        }
        quit();
        break;
    case 0x75: {
        loop(o, 0x1a);
        Character *q = owner;
        q->flags5d0.b7 = q->flags5d0.b5 = q->flags5d0.b6 = 0;
        x74 = 0;
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
        ((H16 *)this)->h6 = 8;
        owner->gravity_enabled = 1;
        rewind(owner);
        break;
    }
    case 0x1a:
        rewind(o);
        break;
    case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
    case 0x62: case 0x63: case 0x64: case 0x65: case 0x66: case 0x67: case 0x68: case 0x69: case 0x6a:
    case 0x6b: case 0x6c: case 0x6d: case 0x6e: case 0x6f: case 0x70: case 0x71: case 0x72: case 0x73: case 0x74:
        break;
    }
}
