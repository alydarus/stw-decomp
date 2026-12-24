/* Array8_dtor_active_characters @ 80124ad0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of IndexArray (the static initialiser or array code of its user registers this address). The deleting
   form frees the object (80268d78). */
extern "C" void Memory_Free(void *);
extern "C" void Array8_Free_active_characters(struct IndexArray *);
inline void operator delete(void *p) { Memory_Free(p); }
struct IndexArray {
    ~IndexArray();
};
IndexArray::~IndexArray() { Array8_Free_active_characters(this); }
