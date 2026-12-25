/* Camera_update_common @ 80166504 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
typedef float f32; typedef unsigned char u8;
struct V4 { f32 x, y, z, w; };
struct A { virtual void v0(); };
struct B { virtual void v0(char *, V4 *); virtual void v1(V4 *); virtual void v2(V4 *); char pad[0xc]; V4 q; };
struct C { virtual void v0(V4 *); };
struct Cam {
    int mode; char pad4[0x3d - 4]; u8 f3d; char pad3e[0x58 - 0x3e]; A *a; B *b; C *c; char pad64[4]; V4 d68; V4 d78;
};
extern u8 D_803A64DC[];
extern "C" f32 *CameraFocus_GetPosition(A *);
extern "C" void CameraMode5_EditDebugAngle();
extern "C" void LeashEye_draw_debug(B *);
/* Runs in every mode when no blend is active (8016598c); only the debug lines are for mode 5. */
extern "C" void Camera_update_common(Cam *t) {
    V4 sp8;
    t->a->v0();
    if (t->f3d != 0) {
        B *b = t->b;
        sp8.x = b->q.x;
        sp8.y = b->q.y;
        sp8.z = b->q.z;
        sp8.w = b->q.w;
    } else {
        t->b->v0((char *)t->a + 4, &sp8);
    }
    if (D_803A64DC[0x69] == 0) {
        t->b->v1(&sp8);
        t->b->v2(&sp8);
    }
    t->c->v0(&sp8);
    {
        B *b = t->b;
        b->q.x = sp8.x;
        b->q.y = sp8.y;
        b->q.z = sp8.z;
        b->q.w = sp8.w;
    }
    {
        B *b = t->b;
        t->d68.x = b->q.x;
        t->d68.y = b->q.y;
        t->d68.z = b->q.z;
        t->d68.w = b->q.w;
    }
    {
        f32 *p = CameraFocus_GetPosition(t->a);
        t->d78.x = p[0];
        t->d78.y = p[1];
        t->d78.z = p[2];
        t->d78.w = p[3];
    }
    CameraMode5_EditDebugAngle();
    if (t->mode == 5) {
        LeashEye_draw_debug(t->b);
    }
}
