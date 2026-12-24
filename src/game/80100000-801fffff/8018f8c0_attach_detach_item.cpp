/* attach_detach_item @ 8018f8c0  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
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
extern char D_80361BF8[];
extern "C" {
u8 FUN_800669d8(char *);
u8 fn_80191a08(char *);
int fn_80191bc4(char *);
int fn_80191bcc(char *);
int TextManager_GetText(char *, int, int);
void Character_SetUseObject(O *, char *, int);
void Character_ClearUseObject(O *);
}
extern "C" void fn_8018f8c0(char *p, O *o, u8 on) {
    if (FUN_800669d8(p) != 0) {
        if (o != 0) {
            if (on != 0) {
                if (*(u8 *)(p + 0x1b1) == 0) {
                    int r;
                    if (fn_80191a08(p) != 0) r = fn_80191bc4(p); else r = fn_80191bcc(p);
                    Character_SetUseObject(o, p, TextManager_GetText(D_80361BF8, r, 0));
                    if ((u8)o->v44() != 0) *(O **)(p + 0x198) = o;
                }
            } else {
                Character_ClearUseObject(o);
                if ((u8)o->v44() != 0) *(int *)(p + 0x198) = 0;
            }
        }
    }
}
