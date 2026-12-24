/* DebugPause_dtor @ 800e8080  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of DebugPause (the static initialiser or array code of its user registers this address). The deleting
   form frees the object (80268d78). */
extern "C" void Memory_Free(void *);
extern "C" void DebugPause_Reset(struct DebugPause *);
inline void operator delete(void *p) { Memory_Free(p); }
struct DebugPause {
    ~DebugPause();
};
DebugPause::~DebugPause() { DebugPause_Reset(this); }
