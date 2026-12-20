/* 80025c84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Reaction_80311b84Fv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0xbc];
    Bits *flags;
    char pc0[0xc4 - 0xc0];
    int character;
    char pc8[0x1b0 - 0xc8];
    Bits x1b0;
    char p1b1[0x233 - 0x1b1];
    Bits x233;
    u8 x234;
    Bits x235;
    Bits x236;
    char p237[0x239 - 0x237];
    Bits x239;
    char p23a[0x5b4 - 0x23a];
    int x5b4;
    char p5b8[0x5d0 - 0x5b8];
    Bits x5d0;
    Bits x5d1;
};
struct Activity {
    int x0;
    Character *owner;
    int x8;
    virtual ~Activity();
    static void operator delete(void *) {}      /* activities live inside the character: no free in the DOL */
};
extern char D_803c6124[];
extern "C" {
void fn_8018a870(void *, Character *);
void fn_8018a99c(void *, Character *);
}
/* vtable 80311bc0; the same destructor out of line: exact 80023018 */
struct Activity_80311bc0 : Activity {
    virtual ~Activity_80311bc0() {
        Character *c = owner;
        c->x5d1.b6 = 0;
        if (c->x5d1.b7) {
            if (c->character != 0) fn_8018a99c(D_803c6124, c);
            else fn_8018a870(D_803c6124, c);
        }
        owner->x5b4 = 0;
        owner->x235.b3 = 0;
        owner->x1b0.b6 = 0;
        if (owner->character == 0) {
            owner->x236.b5 = 1;
            owner->flags->b3 = 0;
            owner->flags->b1 = 0;
        } else {
            owner->x236.b2 = 0;
        }
    }
};
/* vtable 80311bac; the same destructor out of line: 80023fc0 */
struct Activity_80311bac : Activity_80311bc0 {
    virtual ~Activity_80311bac() {
        Character *c = owner;
        c->x5d0.b0 = c->x5d0.b2 = c->x5d0.b1 = 0;
        c = owner;
        c->x233.b1 = 1;
        c->x233.b0 = 0;
    }
};
/* vtable 80311b84; base of the reactions, see exact 80025b9c */
struct Reaction_80311b84 : Activity_80311bac {
    virtual ~Reaction_80311b84();
};
Reaction_80311b84::~Reaction_80311b84() {
    owner->x239.b3 = 0;
    owner->x235.b3 = 0;
}
