/* CL_80232044 @ 80232044  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S { char p0[0x64]; u8 b64; char p1[7]; u8 b6c; char p2[0x0f]; void *m7c; void *m80; void *m84; void *m88; char p3[8]; int m94; u8 m98; } S;
void fn_80066724(void *, int);
void fn_80232044(S *s) {
    switch (s->m98) {
    case 0:
        switch (s->m94) {
        case 1: case 3:
            if (s->b64) { fn_80066724(s->m84, 1); fn_80066724(s->m88, 0); }
            fn_80066724(s->m7c, 1); fn_80066724(s->m80, 0);
            break;
        default:
            fn_80066724(s->m84, 0); fn_80066724(s->m88, 0);
            fn_80066724(s->m7c, 1); fn_80066724(s->m80, 0);
            break;
        }
        break;
    case 1:
        fn_80066724(s->m84, 1); fn_80066724(s->m88, 0);
        fn_80066724(s->m7c, 0); fn_80066724(s->m80, 0);
        break;
    case 2:
        switch (s->m94) {
        case 2: case 3:
            if (s->b6c) { fn_80066724(s->m84, 0); fn_80066724(s->m88, 1); }
            fn_80066724(s->m7c, 0); fn_80066724(s->m80, 1);
            break;
        default:
            fn_80066724(s->m84, 0); fn_80066724(s->m88, 0);
            fn_80066724(s->m7c, 0); fn_80066724(s->m80, 1);
            break;
        }
        break;
    case 3:
        fn_80066724(s->m84, 0); fn_80066724(s->m88, 1);
        fn_80066724(s->m7c, 0); fn_80066724(s->m80, 0);
        break;
    }
}
