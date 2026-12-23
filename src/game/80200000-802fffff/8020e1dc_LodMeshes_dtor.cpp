/* __dt__9LodMeshesFv @ 8020e1dc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
/* Name (gama20000, PR 177): 80093d94 and 800943bc delete the per-type meshes with this. */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
extern "C" void fn_80268d78(void *);
struct Grid_8020d9e8 { char d[0x218]; ~Grid_8020d9e8(); };
struct X {
    unsigned short cnt; char p0[0xc2]; void *arr[40]; void *p164; void *p168; unsigned short s16c; char p1[2];
    void *e170, *e174, *e178; char q0[0x10]; void *e18c; char q1[0x14]; void *e1a4; char q2[0x74];
    ~X() {
        if (p164) { fn_80268d78(p164); p164 = 0; }
        if (p168) { fn_80268d78(p168); p168 = 0; }
        for (int i = 0; i < cnt; i++) fn_80268d78(arr[i]);
        cnt = 0;
        if (s16c) {
            fn_80268d78(e170); fn_80268d78(e178); fn_80268d78(e18c); fn_80268d78(e1a4); fn_80268d78(e174);
        }
        s16c = 0;
    }
};
struct LodMeshes { int pad0; Grid_8020d9e8 a[5]; char pad1[0x14]; X x1; X x2; ~LodMeshes(); };
LodMeshes::~LodMeshes() {}
