/* free_wrapper_b @ 800f43f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* The program's operator delete[]: the C++ runtime calls it (802c2f6c, __destroy_new_array), and so do the FreeData
   functions of the menu script lists. */
extern "C" void Memory_Free(void *);

void operator delete[](void *ptr) {
    Memory_Free(ptr);
}
