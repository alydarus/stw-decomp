/* FP-FAMILY11 - alydarus (AI-generated); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/FP/bitf1t/act1a.h"

/* Base_8032ff64 uses a virtual destructor, as in 801c5c08. */
struct Root {
    unsigned short f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1;
    unsigned short f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Owner *owner;
    int id;
    virtual ~Root();

    Root(Owner *o, int i)
        : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
