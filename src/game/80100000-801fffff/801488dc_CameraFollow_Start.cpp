/* CameraFollow_Start @ 801488dc  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5) */
/* x24 = V4(0, 2.25, 0) copies the never-set .w of the temporary (GC stores f1 there). The original provably did the same:
   the Xbox partner builds the vector with the 3-float constructor and copies all 16 bytes with movaps.
   V4::operator= returns by value, as on Xbox (the copy helper there takes a hidden return slot); that gives the chained copies. */
struct V4 {
    float x, y, z, w;
    V4(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    V4 operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};

struct S90 {
    unsigned char x0;
    unsigned char x1;
    char pad_02[2];
    V4 x4;
};

struct CameraFollow;
extern "C" {
void CameraFocus_SetTarget(CameraFollow *, void *);
void CameraFollow_GetTargetPoint(CameraFollow *, V4 *);
void Spring_SetLevel(S90 *, int);
float CameraFocus_GetTargetHeight(CameraFollow *);
void CameraDeadZone_Reset(void *, V4 *, float);
}

struct CameraFollow {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(float);

    V4 x4;
    float x14;
    char pad_18[0xc];
    V4 x24;
    char pad_34[0x8];
    V4 x3c;
    V4 x4c;
    char x5c[0x34];
    S90 x90;
    char pad_a4[0x10];
    V4 xb4;
    float xc4;

    void Start(void *target, float f);
};

void CameraFollow::Start(void *target, float f) {
    x24 = V4(0.0f, 2.25f, 0.0f);
    CameraFocus_SetTarget(this, target);
    CameraFollow_GetTargetPoint(this, &x4);
    xb4 = x4c = x3c = x4;
    xc4 = 0.0f;
    v3(f);
    x90.x0 = 1;
    x90.x1 = 0;
    x90.x4 = x4;
    Spring_SetLevel(&x90, 2);
    CameraDeadZone_Reset(x5c, &x4, CameraFocus_GetTargetHeight(this));
}
