/* 80268f30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80268f30 */
#include "match/ctx.h"
typedef unsigned int u32;
extern char D_8030d848[];
extern void fn_80296a30(const char *, ...);
extern int fn_80268934(void);
extern int fn_80268944(void);
extern u32 fn_80269130(void);
extern u32 fn_802985d4(void);
extern int fn_80268954(void);
void fn_80268f30(void) {
    fn_80296a30(D_8030d848 + 0x172);
    fn_80296a30(D_8030d848 + 0x175, fn_80268934() / 1024);
    fn_80296a30(D_8030d848 + 0x194, fn_80268944() / 1024);
    fn_80296a30(D_8030d848 + 0x1b3);
    fn_80296a30(D_8030d848 + 0x1b5, fn_80269130() / 1024);
    if (fn_802985d4() == 0x3000000) {
        fn_80296a30(D_8030d848 + 0x1d4, (int)fn_80269130() / 1024 - 0x6000);
    }
    fn_80296a30(D_8030d848 + 0x204, fn_80268954() / 1024);
}
