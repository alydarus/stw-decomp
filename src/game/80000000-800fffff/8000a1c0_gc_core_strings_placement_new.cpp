/* gc_core_strings_placement_new @ 8000a1c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Placement operator new, shared by the string and list code (callers from 8000c3e0 to 801229d0). */
void *operator new(unsigned long, void *place) {
    return place;
}
