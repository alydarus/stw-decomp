/* 801d65e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Use__10Ent_LADDERFP3Arg; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct Ent_LADDER;
struct Tgt {
    char p[0x18]; float pos_y; char p1c[0xc4 - 0x1c]; int char_type; char pc8[0x564 - 0xc8]; Ent_LADDER *ladder; int climb_dir; B8 f56c; B8 f56d;
};
struct Arg { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();  virtual Tgt *getT(); };
extern "C" int LadderUserArray_IndexOf(void *, Tgt *);
extern "C" u8 LadderUserArray_Add(void *, Tgt *);
extern "C" void fn_80066840(Ent_LADDER *);
struct Ent_LADDER;
extern "C" u8 fn_80066434(Ent_LADDER *);
extern "C" void Character_ClearUseObject(Tgt *);
struct Ent_LADDER {
    char p[0x48]; float split_y; char p4c[0xa4 - 0x4c]; char list[0x10]; B8 fb4;
    void Use(Arg *a);
};
void Ent_LADDER::Use(Arg *a) {
    if (fn_80066434(this)) {
        Tgt *o = a->getT();
        u8 ok;
        if (o->char_type == 0) fb4.b0 = 1;
        ok = 0;
        if (LadderUserArray_IndexOf(list, o) != -1) {
            ok = 1;
        } else if (LadderUserArray_Add(list, o)) {
            ok = 1;
        }
        if (ok) {
            o->ladder = this;
            o->f56c.b2 = 1;
            o->climb_dir = 0;
            o->f56c.b1 = 0;
            o->f56c.b7 = 0;
            o->f56c.b5 = 0;
            o->f56c.b6 = 0;
            o->f56c.b3 = o->f56c.b4 = 0;
            o->f56d.b0 = o->f56d.b1 = 0;
            if (o->pos_y > split_y) o->f56c.b0 = 0; else o->f56c.b0 = 1;
            fn_80066840(this);
        }
        Character_ClearUseObject(o);
    }
}

