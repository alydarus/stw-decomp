/* 801d65e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Use__6LadderFP3Arg; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Ladder;
struct Arg { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();  virtual Character *getT(); };
extern "C" int LadderUserArray_IndexOf(void *, Character *);
extern "C" u8 LadderUserArray_Add(void *, Character *);
extern "C" void Entity_add_to_update_list(Ladder *);
struct Ladder;
extern "C" u8 Entity_is_enabled_with_parents(Ladder *);
extern "C" void Character_ClearUseObject(Character *);
struct Ladder {
    char p[0x48]; float split_y; char p4c[0xa4 - 0x4c]; char list[0x10]; Bits8 fb4;
    void Use(Arg *a);
};
void Ladder::Use(Arg *a) {
    if (Entity_is_enabled_with_parents(this)) {
        Character *o = a->getT();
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
            o->flags56c.b2 = 1;
            o->ladder_state = 0;
            o->flags56c.b1 = 0;
            o->flags56c.b7 = 0;
            o->flags56c.b5 = 0;
            o->flags56c.b6 = 0;
            o->flags56c.b3 = o->flags56c.b4 = 0;
            o->flags56d.b0 = o->flags56d.b1 = 0;
            if (o->pos.y > split_y) o->flags56c.b0 = 0; else o->flags56c.b0 = 1;
            Entity_add_to_update_list(this);
        }
        Character_ClearUseObject(o);
    }
}

