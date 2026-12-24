/* Ent_BALLISTA3_OnCharacterCross @ 8018f8c0  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct O {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
    virtual int v35();
    virtual int v36();
    virtual int v37();
    virtual int v38();
    virtual int v39();
    virtual int v40();
    virtual int v41();
    virtual int v42();
    virtual int v43();
    virtual int v44();
};
struct Ent_BALLISTA3 {
    char p0[0x198];
    O *player;          /* 0x198 who stands at it */
    char p19c[0x1b1 - 0x19c];
    u8 hidden;
};
extern char D_80361BF8[];
extern "C" {
u8 Entity_is_enabled(Ent_BALLISTA3 *);
u8 Ent_BALLISTA3_IsEmpty(Ent_BALLISTA3 *);
int Ent_BALLISTA3_GetEmptyText(Ent_BALLISTA3 *);
int Ent_BALLISTA3_GetMountText(Ent_BALLISTA3 *);
void *TextManager_GetText(char *, int, int);
void Character_SetUseObject(O *, Ent_BALLISTA3 *, void *);
void Character_ClearUseObject(O *);
}
extern "C" void Ent_BALLISTA3_OnCharacterCross(Ent_BALLISTA3 *p, O *o, u8 on) {
    if (Entity_is_enabled(p) != 0) {
        if (o != 0) {
            if (on != 0) {
                if (p->hidden == 0) {
                    int r;
                    if (Ent_BALLISTA3_IsEmpty(p) != 0) r = Ent_BALLISTA3_GetEmptyText(p); else r = Ent_BALLISTA3_GetMountText(p);
                    Character_SetUseObject(o, p, TextManager_GetText(D_80361BF8, r, 0));
                    if ((u8)o->v44() != 0) p->player = o;
                }
            } else {
                Character_ClearUseObject(o);
                if ((u8)o->v44() != 0) p->player = 0;
            }
        }
    }
}
