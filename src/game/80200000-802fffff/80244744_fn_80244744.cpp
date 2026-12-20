/* fn_80244744 @ 80244744  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
extern char D_80380000[];
extern char D_803849c8[];
extern "C" void *fn_80081c08(void *, int, int);
extern "C" int fn_80244744(int a0) {
    void * c0 = fn_80081c08(D_803849c8, (344 + a0), 1);
    int t2 = *(int *)((char *)a0 + 372);
    return (int)((unsigned char)(t2 != 0));
}
