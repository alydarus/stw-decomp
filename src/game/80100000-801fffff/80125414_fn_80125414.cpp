/* fn_80125414 @ 80125414  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
extern char D_8012b974[];
extern char D_8012b994[];
extern char D_8012b9b4[];
extern char D_80130000[];
extern char D_8031cd00[];
extern char D_80320000[];
extern char D_80323488[];
extern "C" void *fn_801254f4(int, int, int);
extern "C" int fn_80125414(int a0, int a1, int a2) {
    *(int *)((char *)a0 + 0) = (int)D_8031cd00;
    *(int *)((char *)a0 + 8) = 0;
    *(int *)((char *)a0 + 12) = 0;
    *(int *)((char *)a0 + 16) = (int)D_8012b9b4;
    *(int *)((char *)a0 + 20) = (int)D_8012b994;
    *(int *)((char *)a0 + 24) = (int)D_8012b974;
    *(int *)((char *)a0 + 28) = 26;
    *(int *)((char *)a0 + 0) = (int)D_80323488;
    *(int *)((char *)a0 + 36) = a2;
    *(int *)((char *)a0 + 40) = a1;
    *(int *)((char *)a0 + 136) = 0;
    void * c11 = fn_801254f4(a0, a1, a2);
    return (int)(a0);
}
