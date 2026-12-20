/* check_not_minus1 @ 8010691c  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
int fn_80112240(void);
void fn_80007ee0(char *, int);
int fn_80106488(char *);
void fn_80007fb4(char *, int);
int fn_8010691c(void) {
    char buf[12];
    int r;
    fn_80007ee0(buf, fn_80112240());
    r = fn_80106488(buf);
    fn_80007fb4(buf, -1);
    return !(r == -1);
}
