/* EffectF2_dtor @ 8015739c  EXACT GC/2.7 -O4,s (fam-apply) - worker B_803250d4 */
/* Class table 80324f94: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct O { virtual ~O(); };
struct Vec4;
struct Effect {    /* vtable 0x803250D4 */
    virtual ~Effect() { if (owner) delete owner; }    /* 0x801565e8 */
    virtual int GetEntry();
    virtual void StartVariant();
    virtual void Start(const Vec4 &at, void *user);
    virtual void Update(const Vec4 &at);
    virtual void Stop();
    virtual int IsLooped();
    virtual int IsPlaying();
    O *owner;
};
struct EffectF2 : Effect {
    virtual ~EffectF2();
    virtual int GetEntry();
    virtual void Start(const Vec4 &at, void *user);
    virtual void Update(const Vec4 &at);
    virtual void Stop();
    virtual int IsLooped();
    virtual int IsPlaying();
};
EffectF2::~EffectF2() {}
