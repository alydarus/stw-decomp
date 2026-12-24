/* Ent_CAPACITOR_Trigger @ 80175d24  EXACT GC/2.7 -O4,s (hand-size+1(blr beyond index size)) - worker B */
//CPP
struct Entity;
struct VT {
    virtual unsigned v0();
    virtual unsigned v1();
    virtual unsigned v2();
    virtual unsigned v3();
    virtual unsigned v4();
    virtual unsigned v5();
    virtual unsigned v6();
    virtual unsigned v7();
    virtual unsigned v8();
    virtual unsigned v9();
    virtual unsigned v10();
    virtual unsigned v11();
    virtual unsigned v12();
    virtual unsigned v13();
    virtual unsigned v14();
    virtual unsigned v15();
    virtual unsigned v16();
    virtual unsigned v17();
    virtual unsigned v18();
    virtual unsigned v19();
    virtual unsigned v20();
    virtual unsigned v21();
    virtual unsigned v22();
    virtual unsigned v23();
    virtual unsigned v24();
    virtual unsigned v25();
    virtual unsigned v26();
    virtual unsigned v27();
    virtual unsigned v28();
    virtual unsigned v29();
    virtual unsigned v30();
    virtual unsigned v31();
    virtual unsigned v32();
    virtual unsigned v33();
    virtual unsigned v34();
    virtual unsigned v35();
    virtual unsigned v36();
    virtual unsigned v37();
    virtual unsigned v38();
    virtual unsigned v39();
    virtual unsigned v40();
    virtual unsigned v41();
    virtual unsigned v42();
    virtual unsigned v43();
    virtual unsigned v44();
    virtual unsigned v45();
    virtual unsigned v46();
    virtual unsigned v47();
    virtual unsigned v48();
    virtual unsigned v49();
    virtual unsigned v50();
    virtual unsigned v51();
    virtual unsigned v52();
    virtual unsigned v53();
    virtual unsigned v54();
    virtual unsigned v55();
    virtual unsigned v56();
    virtual unsigned v57();
    virtual unsigned v58();
};
extern char D_8035B330[];
extern "C" unsigned char Entity_is_enabled(void *);
extern "C" VT *EntityManager_get_entity_mapped(char *, unsigned);
extern "C" void Entity_trigger_target(void *, Entity *who);
extern "C" void Entity_set_enabled(void *, int);
/* counter: counts activations (+0x1c) up to the count of the object +0x24 (its virtual 58) or +0x18; at the end
 * fires and then by mode +0x20 switches off (0), restarts (1) or stays (2) */
struct Ent_CAPACITOR { char x0[0x18]; unsigned limit; unsigned count; int mode; unsigned limit_entity; };
void Ent_CAPACITOR_Trigger(Ent_CAPACITOR *p, Entity *who) {
    if ((unsigned char)Entity_is_enabled(p) != 0) {
        unsigned n;
        unsigned cur;
        if (p->limit_entity != 0) n = EntityManager_get_entity_mapped(D_8035B330, p->limit_entity)->v58();
        else n = p->limit;
        cur = p->count;
        if (cur != n) {
            p->count = cur + 1;
            if (cur + 1 == n) {
                Entity_trigger_target(p, who);
                switch (p->mode) {
                case 0: Entity_set_enabled(p, 0); break;
                case 1: p->count = 0; break;
                case 2: break;
                }
            }
        }
    }
}
