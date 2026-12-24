/* 802c93d0 EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c93d0 */
#include "match/ctx.h"
/* MSL fseek: _fseek (802c943c) inside the file-system critical region (2) */
void __begin_critical_region(int);
int _fseek(void *, int, int);
void __end_critical_region(int);
int fseek(char *file, int offset, int whence) {
    int r;
    __begin_critical_region(2);
    r = _fseek(file, offset, whence);
    __end_critical_region(2);
    return r;
}
