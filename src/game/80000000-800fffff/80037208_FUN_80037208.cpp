/* FUN_80037208 @ 80037208 EXACT GC/2.7 -O4,s -str pool (lift.py) */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct VB0 { };
struct VT0 : VB0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(int, int, int); };
extern "C" {
extern int sda13_m7504;
void fn_80038f24(int, int, int, int, int);
void Show__8MessagesFiUiiUif(int, int, int, int, int, f32);
int fn_80191bec(int);
}
/* copies six words (+0x2c) and six halfwords (+0x44) from the record, asks the object at +0x20 (virtual
   slot 44) whether it takes it, and on success starts the effect. The two offsets of the copy loop stay live
   into the call (r5/r6 in the DOL), so they are passed on as the lifter found them. */
extern "C" void fn_80037208(int obj, int rec) {
    int i;
    int offHalf;
    int offWord;
    (*(int *)((char *)obj + 0x7c)) = rec;
    for (i = 0; i < 6; i++) {
        (*(int *)((char *)obj + ((0 + i * 4) + 44))) = (*(int *)((char *)rec + ((0 + i * 4) + 44)));
        (*(s16 *)((char *)obj + ((0 + i * 2) + 68))) = (*(u16 *)((char *)rec + ((0 + i * 2) + 68)));
        offHalf = ((0 + i * 2) + 68);
        offWord = ((0 + i * 4) + 44);
    }
    (*(int *)((char *)obj + 0x58)) = 1;
    (*(u8 *)((char *)obj + 0x60)) = ((VT0 *)(*(int *)((char *)obj + 0x20)))->v44(rec, offHalf, offWord);
    if ((*(u8 *)((char *)obj + 0x60)) != 0) {
        fn_80038f24(obj, (*(int *)((char *)obj + 0x20)), 0, 1, 0);
        Show__8MessagesFiUiiUif(sda13_m7504 + 6856, fn_80191bec((*(int *)((char *)obj + 0x5c))), 0, 2, 0, 0.0f);
        (*(f32 *)((char *)obj + 0x88)) = 0.0f;
    }
    (*(u8 *)((char *)obj + 0x80)) = 0;
    (*(f32 *)((char *)obj + 0x84)) = 0.0f;
}
