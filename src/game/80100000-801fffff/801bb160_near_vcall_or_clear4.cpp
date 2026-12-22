/* near_vcall_or_clear4 @ 801bb160  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
struct B { char d[0x2c]; };
struct S : B { virtual void v0(); };
extern "C" void fn_801b2d58(void *);
extern "C" void fn_801badd0(void *);
extern "C" void fn_801bb160(char *p) {
    if (*(unsigned *)(p + 0x38) != 0) {
        ((S *)(p + 0x20))->v0();
        fn_801b2d58(p);
    } else {
        *(int *)(p + 0x28) = 0;
        *(int *)(*(char **)(p + 0x54) + 8) = 0;
    }
    fn_801badd0(p + 0x6c);
}
