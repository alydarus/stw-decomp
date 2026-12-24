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
struct Part1c { char x0[0x5c]; VT *eye; };
struct Dispatch { char x0[0x1c]; Part1c *state; int search_state; int side; unsigned minus_turns; unsigned plus_turns; unsigned turn_limit; char x34[0x54 - 0x34]; char direction[0x64 - 0x54]; unsigned tries; };
extern "C" void FollowProbe_turn_candidate_minus(Dispatch *, const V3 *, V4 *);
extern "C" void FollowProbe_turn_candidate_plus(Dispatch *, const V3 *, V4 *);
extern "C" void FollowProbe_later_candidate(Dispatch *p, const V3 *a, V4 *b) {
    if (p->tries == 0xF) {
        p->state->eye->v36(p->direction, a, b);
    } else if (p->search_state == 3) {
        if (p->side == 0) {
            if (p->turn_limit == p->minus_turns) p->side = 3;
            else FollowProbe_turn_candidate_minus(p, a, b);
        }
        if (p->side == 2) {
            if (p->turn_limit == p->plus_turns) p->side = 3;
            else FollowProbe_turn_candidate_plus(p, a, b);
        }
        if (p->side == 3) {
            if (p->minus_turns == p->plus_turns) FollowProbe_turn_candidate_minus(p, a, b);
            else if (p->minus_turns > p->plus_turns) FollowProbe_turn_candidate_plus(p, a, b);
            else FollowProbe_turn_candidate_minus(p, a, b);
        }
    } else if (p->search_state == 0) {
        FollowProbe_turn_candidate_minus(p, a, b);
    } else {
        FollowProbe_turn_candidate_plus(p, a, b);
    }
}
