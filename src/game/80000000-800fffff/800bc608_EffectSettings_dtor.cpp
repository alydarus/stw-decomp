/* EffectSettings_dtor @ 800bc608  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of the 24 settings records built by the static initialiser 800bc724 (it registers this address with each
   record). The destructor is empty; the deleting form frees the record (80268d78). */
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EffectSettings {
    ~EffectSettings();
};
EffectSettings::~EffectSettings() {}
