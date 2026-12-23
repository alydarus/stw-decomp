/* Set__14IntSoundSystemFUc @ 800f38c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "int_sound_system" (802fa820) selects MenuScreen +0xf8 at 80109438. 800f3ac8 constructs it with 800fef2c, which sets vtable 80322e98. FakeInt::Set is 800f501c. */
struct FakeInt {
    char *name;
    unsigned char value;
    int key;
    virtual void Set(unsigned char);
};

struct IntSoundSystem : FakeInt {
    virtual void Set(unsigned char v);
};

void IntSoundSystem::Set(unsigned char v) {
    FakeInt::Set(v);
}
