/* f3 @ 800648e4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct O3 { char p[0x48]; void *x48; } O3;
typedef struct I3 { int key; O3 *obj; } I3;
typedef struct M3 { unsigned n; I3 it[1]; } M3;
extern unsigned char *sda13_m75a0;
extern void fn_800808b8(void *, void *);
void fn_800648e4(M3 *m) {
    I3 *it = m->it;
    unsigned i;
    for (i = 0; i < m->n; it++, i++) {
        if (sda13_m75a0[it->key]) {
            O3 *ob = it->obj;
            void *o = ob->x48;
            if (o) fn_800808b8(o, ob);
        }
    }
}
