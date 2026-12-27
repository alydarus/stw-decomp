extern "C" {
void __ct__14CharacterOrderFii(void *, int, int); void FxHandle_attach_by_id(void *, int, int); void FxHandle2D_attach_by_id(void *, int, int);
void *SoundEvents_PickSound(void *, int); void FxHandle_attach(void *, void *); void *SoundTables_Pick(int, int);
extern char __vt__11PlayerInput[]; extern char D_803AF484[];
}
struct Bits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Link { int m0; void *m4; Bits f8; char pad9[3]; int mc; Link() { m0 = 0; m4 = 0; f8.b0 = 0; mc = 0; } };
struct Base0 { char pad[0x54]; Base0() { __ct__14CharacterOrderFii(this, 3, 0); *(char **)this = __vt__11PlayerInput; } };
struct PlayerInput : Base0 {
    int m54; char pad58[4]; Bits f5c; char pad5d[0x17]; unsigned char m74, m75, m76; char pad77;
    Link l78, l88, l98, la8;
    Bits fb8; unsigned char mb9; char padba[2]; float mbc; unsigned char mc0; char padc1[3]; float mc4;
    PlayerInput();
};
PlayerInput::PlayerInput() {
    m54 = 4;
    f5c.b0 = 0; f5c.b1 = 0;
    m74 = 0; m75 = 0; m76 = 0;
    fb8.b0 = 1; fb8.b1 = 0; fb8.b2 = 1;
    mb9 = 1;
    mbc = 0.0f;
    FxHandle_attach_by_id(&l78, 0x3a, 0);
    FxHandle2D_attach_by_id(&l98, 0x4d, 0);
    void *p = SoundEvents_PickSound(D_803AF484, 0x16);
    if (p) FxHandle_attach(&l88, p);
    FxHandle_attach(&la8, SoundTables_Pick(0x46, 0));
    mc0 = 0;
    mc4 = 0.0f;
}
