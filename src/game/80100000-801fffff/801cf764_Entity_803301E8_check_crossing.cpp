/* 801cf764 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func check_crossing__15Entity_803301E8FP1BUc; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"

//CPP
#include "match/ctx.h"
typedef unsigned char u8;
struct Nm { virtual char *name(); };
struct X520 { char p[0x1c]; Nm *x1c; };
struct B {
    virtual char *name();
    char p4[0xbc - 4]; void *progress; char pc0[4]; int char_type; char pc8[0x232 - 0xc8]; u8 alliance_group; char p233[0x31a - 0x233]; short hp;
    char p31c[0x520 - 0x31c]; X520 *squad;
};
extern "C" {
u8 Entity_parent_allows(void *);
u8 Entity_is_enabled(void *);
u8 fn_80040be4(B *);
u8 Character_IsFriendOfPlayer(B *);
u8 PlayerProgress_GetKeys(void *);
void PlayerProgress_UseKey(void *);
}
static inline u8 isUp(char c) {
    u8 r = 0;
    if (c >= 0x41 && c <= 0x5a) r = 1;
    return r;
}
static inline int tl(char c) {
    u8 u = isUp(c);
    int r = (char)c;
    if (u) r += 0x20;
    return r;
}
static inline int eqt(int y, char c) { int z = tl(c); return z == y; }
static inline int sicmp(char *a, char *b) {
    char cb;
    while (*a && (*a == (cb = *b) || eqt(tl(cb), *a))) {
        a++;
        b++;
    }
    return *b - *a;
}
struct Entity_803301E8 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72();
    virtual void run(B *b, u8 f);
    char p4[0x20 - 4]; unsigned int x20; char p24[4]; int x28; int x2c; unsigned int x30; char *x34; unsigned int x38;
    void check_crossing(B *b, u8 f);
};
void Entity_803301E8::check_crossing(B *b, u8 f) {
    if (!Entity_parent_allows(this)) {
        return;
    }
    if (b->hp == 0) {
        return;
    }
    switch (x30) {
    case 5:
        if (fn_80040be4(b)) {
            return;
        }
        break;
    case 10:
        if (!PlayerProgress_GetKeys(b->progress)) {
            return;
        }
        break;
    case 11:
        if (PlayerProgress_GetKeys(b->progress)) {
            return;
        }
        break;
    case 3:
        if (!Character_IsFriendOfPlayer(b)) {
            return;
        }
        break;
    case 16:
        if (b->char_type == 0) {
            return;
        }
        if (!Character_IsFriendOfPlayer(b)) {
            return;
        }
        break;
    case 2:
        if (Character_IsFriendOfPlayer(b)) {
            return;
        }
        break;
    case 4:
        if (sicmp(x34, b->name()) != 0) {
            return;
        }
        break;
    case 17:
        if (!b->squad) {
            return;
        }
        if (!b->squad->x1c) {
            return;
        }
        if (sicmp(x34, b->squad->x1c->name()) != 0) {
            return;
        }
        break;
    case 14:
        if (x38 != b->alliance_group) {
            return;
        }
        break;
    }
    if (f) {
        if (x28 == 1) {
            return;
        }
    } else {
        if (x28 == 0) {
            return;
        }
    }
    if (!Entity_is_enabled(this)) {
        return;
    }
    if ((int)x30 == 10) {
        PlayerProgress_UseKey(b->progress);
    }
    if (x2c == 1 && x20 != 0) {
        return;
    }
    x20++;
    run(b, f);
}
