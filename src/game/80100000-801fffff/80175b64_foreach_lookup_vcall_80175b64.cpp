/* foreach_lookup_vcall_80175b64 @ 80175b64  EXACT GC/2.7 -O4,s (each-v-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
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
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28(int);
};

extern "C" O *fn_8006a218(EntityManager *manager, int id);

void fn_80175b64(Entity_8032D3A8 *self, int arg) {
    unsigned i;
    for (i = 0; i < self->target.count; i++) {
        O *entity = fn_8006a218(&D_8035B330, self->target.item[i]);
        if (entity) {
            entity->v28(arg);
        }
    }
}
