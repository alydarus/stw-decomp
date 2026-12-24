/* FollowProbe_later_candidate @ 801654a8  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
struct V3;
struct V4;
struct VT {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36(void *, const V3 *, V4 *);
};
/* the part at +0x1c holds at +0x5c the object whose virtual 36 handles kind 15 (given +0x54) */
struct Part1c { char x0[0x5c]; VT *x5c; };
struct Dispatch { char x0[0x1c]; Part1c *x1c; int x20; int x24; unsigned x28; unsigned x2c; unsigned x30; char x34[0x54 - 0x34]; char x54[0x64 - 0x54]; unsigned x64; };
extern "C" void FollowProbe_turn_candidate_minus(Dispatch *, const V3 *, V4 *);
extern "C" void FollowProbe_turn_candidate_plus(Dispatch *, const V3 *, V4 *);
extern "C" void FollowProbe_later_candidate(Dispatch *p, const V3 *a, V4 *b) {
    if (p->x64 == 0xF) {
        p->x1c->x5c->v36(p->x54, a, b);
    } else if (p->x20 == 3) {
        if (p->x24 == 0) {
            if (p->x30 == p->x28) p->x24 = 3;
            else FollowProbe_turn_candidate_minus(p, a, b);
        }
        if (p->x24 == 2) {
            if (p->x30 == p->x2c) p->x24 = 3;
            else FollowProbe_turn_candidate_plus(p, a, b);
        }
        if (p->x24 == 3) {
            if (p->x28 == p->x2c) FollowProbe_turn_candidate_minus(p, a, b);
            else if (p->x28 > p->x2c) FollowProbe_turn_candidate_plus(p, a, b);
            else FollowProbe_turn_candidate_minus(p, a, b);
        }
    } else if (p->x20 == 0) {
        FollowProbe_turn_candidate_minus(p, a, b);
    } else {
        FollowProbe_turn_candidate_plus(p, a, b);
    }
}
