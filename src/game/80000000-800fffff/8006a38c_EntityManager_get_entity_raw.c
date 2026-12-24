/* EntityManager_get_entity_raw @ 8006a38c EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct O { char p[0xc]; void **arr; } O;
void *EntityManager_get_entity_raw(O *o, int i) { void *p = o->arr[i]; if (p) return p; return 0; }
