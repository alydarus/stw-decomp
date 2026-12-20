/* 8005ac38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005ac38 */
#include "match/ctx.h"
void fn_8005ac68(const int *, int, int, int);
/* twin of 8005ab0c, which passes word 0 of the same record */
void fn_8005ac38(const int *volume, int arg1, int arg2) {
    fn_8005ac68(volume, volume[1], arg1, arg2);
}
