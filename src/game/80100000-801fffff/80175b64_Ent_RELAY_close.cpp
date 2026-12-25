/* Ent_RELAY_close @ 80175b64  EXACT GC/2.7 -O4,s (each-v-fam) - worker B */
//CPP
extern char D_8035B330[];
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
/* entity ids at +0x20 (count +0x24), looked up in the world D_8035B330 */
struct Ent_RELAY { char x0[0x20]; int *ids; unsigned count; };
extern "C" O *EntityManager_get_entity_mapped(char *, int);
extern "C" void close__9Ent_RELAYFi(Ent_RELAY *p, int arg1) {
    unsigned i;
    for (i = 0; i < p->count; i++) {
        O *o = EntityManager_get_entity_mapped(D_8035B330, p->ids[i]);
        if (o != 0) o->v28(arg1);
    }
}
