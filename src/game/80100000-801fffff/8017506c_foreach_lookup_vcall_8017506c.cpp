/* foreach_lookup_vcall_8017506c @ 8017506c  EXACT GC/2.7 -O4,s (each-v-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC vtable 0x8032D3A8, destructor 0x80177e24: IdArray target at +0x20.
 * 0x8006a218 indexes the manager by ID, bounded here by the count at +0x24. */
//CPP
struct IdArray {
    int *item;
    unsigned count;
};

struct Entity_8032D3A8 {
    char pad[0x20];
    IdArray target;
};

struct EntityManager;
extern EntityManager D_8035B330;

struct O {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};

extern "C" O *fn_8006a218(EntityManager *manager, int id);

void fn_8017506c(Entity_8032D3A8 *self) {
    unsigned i;
    for (i = 0; i < self->target.count; i++) {
        O *entity = fn_8006a218(&D_8035B330, self->target.item[i]);
        if (entity) {
            entity->v6();
        }
    }
}
