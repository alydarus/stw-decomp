/* state_cleanup_by_type @ 801e58d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no index arithmetic on raw offsets). By the owner's type
   (+0xc4): types 0x11 and 0x33 set the state word (+0x8ac) of the task's entry in the system's 0x8b0-byte table
   (+0xac), type 0x1f the state word (+0x408) of its 0x40c-byte table (+0x11c), each to 5, and the task's index
   (+0x1c) becomes -1. Unless the type is 0x11 the owner's body takes the task's value at +0xc; then flag bits and
   fields are cleared. Called from 801e585c and 801e58a8.
   - Reference accessors on the system object: the DOL puts the field offset in the index (mulli; addi 0x8ac /
     0x408; stwx at 801e590c..801e5918, 801e595c..801e5968); a direct a[k].state store folds it into the
     displacement (mulli; add; stw 0x8ac).
   - The two equal cases stay separate cases, as the DOL keeps both copies (801e58fc, 801e5924).
   Constant checked in .sdata2: 0.0f (r2-0x4a38). */
typedef unsigned char u8;
typedef float f32;
struct B8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };
struct Body { char p0[0x668]; f32 x668; };
struct Owner {
    char p0[0xc4]; int type; char pc8[0x188 - 0xc8]; Body *body;
    char p18c[0x236 - 0x18c]; B8 f236; char p237[0x5d0 - 0x237]; B8 f5d0;
};
struct EntA { char p0[0x8ac]; int state; };
struct EntB { char p0[0x408]; int state; };
struct Sys {
    char p0[0xac]; EntA *a; char pb0[0x11c - 0xb0]; EntB *b;
    int &a_state(int k) { return a[k].state; }
    int &b_state(int k) { return b[k].state; }
};
struct Task {
    char p0[4]; f32 x4; char p8[4]; f32 xc; char p10[0xc]; int x1c;
    char p20[8]; B8 f28; char p29[3]; Owner *owner; u8 x30;
};
extern "C" {
extern Sys *sda_m69c0;
void state_cleanup_by_type(Task *t);
}
void state_cleanup_by_type(Task *t)
{
    switch (t->owner->type) {
    case 0x11:
        sda_m69c0->a_state(t->x1c) = 5;
        t->x1c = -1;
        break;
    case 0x33:
        sda_m69c0->a_state(t->x1c) = 5;
        t->x1c = -1;
        break;
    case 0x1f:
        sda_m69c0->b_state(t->x1c) = 5;
        t->x1c = -1;
        break;
    }
    if (t->owner->type != 0x11)
        t->owner->body->x668 = t->xc;
    t->owner->f5d0.b10 = 0;
    t->x4 = 0.0f;
    t->x30 = 0;
    t->owner->f236.b08 = 1;
    t->f28.b08 = 0;
}
