/* FUN_80101b1c @ 80101b1c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   The end iterator stores an integer sentinel: 801016bc/c0 saves the allocation base at +4, and 80101bcc/d8 saves that address minus four without dereferencing it.
   80101bb0..be8 rebuilds the five-word end iterator on each test. 80101b78..ba4 advances to the next segment if nonempty, otherwise sets cur to zero.
   The family of vtable 803230cc has a destructor at +08, five predicates returning 0/1 at +0c..+1c, and run__1SFv at +20.
   +24: 800ef3f4..408 calls with this and discards the result. Overrides 800f10bc/800f0b70 reset fields using only this.
   +28: 801018f0..1908 calls with this and discards the result. Overrides 800f10dc/800f0b7c load their own r4 before use and produce no defined result.
   +2c: 80101b60..74 loads the argument from +68 then +8 and dispatches through the vptr at +ec. Override 800efa58 compares the argument with this. */
#include "match/ctx.h"

struct Class_v803230cc {
    char p0[0xec];
    virtual ~Class_v803230cc();
    virtual bool vf0c();
    virtual bool vf10();
    virtual bool vf14();
    virtual bool vf18();
    virtual bool vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c(Class_v803230cc *);
};
struct Seg {
    Class_v803230cc **x0;
    Seg *x4;
    char p8[8];
    u32 x10;
};
struct O;
struct It {
    Class_v803230cc **cur;
    unsigned long x4; /* address of the slot before the first one */
    Class_v803230cc **last;
    int xc;
    Seg *seg;
    It(Class_v803230cc **c, O *o);
    Class_v803230cc *operator*() const { return *cur; }
    void operator++() {
        cur++;
        if (cur == last) {
            if (seg != 0 && seg->x10 != 0) {
                cur = seg->x0;
                last = seg->x0 + seg->x10;
                seg = seg->x4;
            } else {
                cur = 0;
            }
        }
    }
};
struct Q {
    char p0[8];
    Class_v803230cc *x8;
};
struct O {
    char p0[4];
    Class_v803230cc **x4;
    Seg *x8;
    int xc;
    char p10[4];
    u32 x14;
    char p18[0x68 - 0x18];
    Q *x68;
    It begin() { return It(x14 ? x4 : 0, this); }
    It end() { return It(0, this); }
};
inline It::It(Class_v803230cc **c, O *o) : cur(c), x4((unsigned long)o->x4 - sizeof(Class_v803230cc *)), last(o->x4 + o->x14), xc(o->xc), seg(o->x8) {}

extern "C" void FUN_80101b1c(O *o) {
    for (It i = o->begin(); i.cur != o->end().cur; ++i) {
        (*i)->vf2c(o->x68->x8);
    }
}
