/* 800ef210 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ef210 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int a, b, c, d, e; } It;
typedef struct { char p[0xc]; void *xc; } Item;
typedef struct { char p[0x318]; char x318[4]; } L;
typedef struct { char p[0xa4]; char *xa4; L *xa8; } O;
extern char D_80365d8c[];
extern char D_802fa2b8[];
extern char D_80361bf8[];
extern char D_8038b774[];
extern char D_80361984[];
extern void fn_8007d1bc(void *);
extern void strncpy(char *, const char *, int);
extern void fn_8007bad8(const char *, ...);
extern void fn_801aefe0(void);
extern void fn_801ad828(void);
extern void fn_800f25a4(O *);
extern void fn_800f1e80(O *);
extern void fn_800ff5f0(void *);
extern void fn_800ff274(void);
extern void fn_800f62c8(It *, void *);
extern void __ct__19SpriteBatchIteratorFRC19SpriteBatchIterator(It *, It *);
extern Item *__rf__19SpriteBatchIteratorFv(It *);
extern void __destroy_new_array(void *, void *);
extern void __dt__13Page_80074914Fv(void);
extern void __pp__19SpriteBatchIteratorFv(It *);
extern void fn_800f6154(It *, void *);
extern u8 __ne__19SpriteBatchIteratorFRC19SpriteBatchIterator(It *, It *);
extern void fn_800f3fa0(L *, int);
extern void fn_80076858(void *);
extern void MaterialDatabase_free(void *);
extern void fn_800a9138(void *);
extern void fn_801586a0(void);
extern void fn_801fdff4(void);
extern void fn_8018c33c(void);
extern int strcmp(const char *, const char *);
extern int fn_80075044(void *, char *);
extern void fn_80074d18(void *, int);
void fn_800ef210(O *o) {
    It it;
    It b;
    It e;
    char name[0x100];
    fn_8007d1bc(D_80365d8c);
    strncpy(name, o->xa4, 0x100);
    fn_8007bad8(D_802fa2b8 + 0x218, name);
    fn_801aefe0();
    fn_801ad828();
    fn_800f25a4(o);
    fn_800f1e80(o);
    fn_800ff5f0(D_80365d8c + 8);
    fn_800ff274();
    if (o->xa8) {
        fn_800f62c8(&b, o->xa8->x318);
        for (__ct__19SpriteBatchIteratorFRC19SpriteBatchIterator(&it, &b); fn_800f6154(&e, o->xa8->x318), __ne__19SpriteBatchIteratorFRC19SpriteBatchIterator(&it, &e); __pp__19SpriteBatchIteratorFv(&it)) {
            __destroy_new_array(__rf__19SpriteBatchIteratorFv(&it)->xc, __dt__13Page_80074914Fv);
        }
        fn_800f3fa0(o->xa8, 1);
        o->xa8 = 0;
    }
    fn_80076858(D_80361bf8);
    MaterialDatabase_free(D_80365d8c + 0xcc);
    fn_800a9138(D_8038b774);
    fn_801586a0();
    fn_801fdff4();
    fn_8018c33c();
    if (strcmp(name, D_802fa2b8 + 0x22a) != 0) fn_80074d18(D_80361984, fn_80075044(D_80361984, name));
}
