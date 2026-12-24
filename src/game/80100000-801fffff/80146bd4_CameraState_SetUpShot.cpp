/* CameraState_SetUpShot @ 80146bd4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.2 Astra; Xbox partner 0x29ed0)
   AI-generated. Copies the target point (or the body's stored point for mode 1 / kind 5), runs the kind setup,
   lets the body take the template for kind 0, looks the template id up in the table at 8035b330, builds a lift
   vector (0, lift, 0) that becomes 2.25 when the entry asks for it and the lift is zero, and hands both to the
   effect and the body before poking the sound object.
   Xbox partner 0x29ed0 (thiscall, ret 0x10): 4-dword copy of the point, operator= 0x1ad6f0 for the stored point,
   0x29e30 (GC 80146e08), +0x7c virtual with the template, 0x133390 (GC 8006a218) on 0x343c90, x48 and x70 read
   before the 3-float ctor 0x1ad190 (w left unset), +0xa8 virtual test with ucomiss against 0.0, 2.25 store,
   then the +4 / +0x58 / +4 virtual calls. GC slots: +0xb0 on the entry, +0x84/+0x60 on the body (+0x5c),
   +0xc on the effect (+0x58) and the sound object (+0x60). Constants 0.0 and 2.25 are .sdata2 r2-0x5eb0/-0x5ea4.
   ORIGINAL READS UNSET VALUES: 801469b4/bc/c4 set only xyz before 80146a60/64 passes sp+0x18; 80146c0c loads the unwritten fourth word and 80146c20 stores it. */
typedef float f32;

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct Kind {
    virtual void k08(); virtual void k0c(); virtual void k10(); virtual void k14(); virtual void k18(); virtual void k1c(); virtual void k20(); virtual void k24(); virtual void k28();
    virtual void k2c(); virtual void k30(); virtual void k34(); virtual void k38(); virtual void k3c(); virtual void k40(); virtual void k44(); virtual void k48(); virtual void k4c();
    virtual void k50(); virtual void k54(); virtual void k58(); virtual void k5c(); virtual void k60(); virtual void k64(); virtual void k68(); virtual void k6c(); virtual void k70();
    virtual void k74(); virtual void k78(); virtual void k7c(); virtual void k80(); virtual void k84(); virtual void k88(); virtual void k8c(); virtual void k90(); virtual void k94();
    virtual void k98(); virtual void k9c(); virtual void ka0(); virtual void ka4(); virtual void ka8(); virtual void kac(); virtual unsigned kb0();
};
struct T { char p0[0x38]; int id; f32 lift; char p40[8]; f32 distance; char p4c[0x70 - 0x4c]; f32 fov; };
struct Fx { virtual void x08(); virtual void Start(Kind *, V4 *, f32); int x4; };
struct Body {
    virtual void b08(); virtual void b0c(); virtual void b10(); virtual void b14(); virtual void b18(); virtual void b1c(); virtual void b20(); virtual void b24(); virtual void b28();
    virtual void b2c(); virtual void b30(); virtual void b34(); virtual void b38(); virtual void b3c(); virtual void b40(); virtual void b44(); virtual void b48(); virtual void b4c();
    virtual void b50(); virtual void b54(); virtual void b58(); virtual void b5c(); virtual void b60(V4 *, int *, f32);
    virtual void b64(); virtual void b68(); virtual void b6c(); virtual void b70(); virtual void b74(); virtual void b78(); virtual void b7c(); virtual void b80(); virtual void b84(const T *);
    char p4[0xc]; V4 position;
};
struct Snd { virtual void s08(); virtual void s0c(); };
struct O { char p0[0x58]; Fx *focus; Body *eye; Snd *probe; };
struct Db { char p0[0x40]; };
extern "C" Db D_8035b330;
extern "C" Kind *EntityManager_get_entity_mapped(Db *, int);
extern "C" void CameraState_ChangeMode(O *, int);
void CameraState_SetUpShot(O *o, const T *t, const V4 *p, int k, int m)
{
    V4 v = *p;
    if (m == 1 && k == 5)
        v = o->eye->position;
    CameraState_ChangeMode(o, k);
    if (k == 0)
        o->eye->b84(t);
    Kind *q = EntityManager_get_entity_mapped(&D_8035b330, t->id);
    f32 distance = t->distance;
    f32 fov = t->fov;
    V4 a(0.0f, t->lift, 0.0f);
    if (q->kb0() && t->lift == 0.0f)
        a.y = 2.25f;
    o->focus->Start(q, &a, fov);
    o->eye->b60(&v, &o->focus->x4, distance);
    o->probe->s0c();
}
