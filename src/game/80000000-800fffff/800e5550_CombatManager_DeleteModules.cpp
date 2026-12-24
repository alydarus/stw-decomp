/* CombatManager_DeleteModules @ 800e5550 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct X { virtual ~X(); char p[0x14 - 4]; void (*cb)(X *); };
struct O { char p[0xe0]; X *a[7]; };
extern "C" void CombatManager_DeleteModules(O *o) {
    int i;
    for (i = 0; i < 7; i++) {
        if (o->a[i]) {
            if (o->a[i]->cb) o->a[i]->cb(o->a[i]);
            delete o->a[i];
        }
    }
    for (i = 0; i < 7; i++) o->a[i] = 0;
}
