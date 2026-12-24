/* free_wrapper_a @ 800f43c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* The program's operator delete: the C++ runtime calls it (802c315c, __partial_array_destructor), and so do the deleting
   destructors of the menu script classes. */
extern "C" void Memory_Free(void *);

void operator delete(void *ptr) {
    Memory_Free(ptr);
}
