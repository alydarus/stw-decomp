/* init_register_singleton @ 8017122c  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801685c0 places Camera80325420 at 803c2ac0 and C80325458 at 803c2b00. Their tables point to
 * 8016998c/801699e0 and 80169b54. GC 8017122c stores Entity_8032B404 at +0x3c and +0x24 respectively.
 * GC 801685c0 also places C80325140 at 803c2b28. GC 801712a4 updates time, index and fraction. */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Entity_8032B404 {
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
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    char pad[0x28 - 4];
    f32 time;
    u32 index;
    f32 fraction;
};

struct Camera80325420 { char pad[0x3c]; Entity_8032B404 *entity; };
struct C80325458 { char pad[0x24]; Entity_8032B404 *entity; };
struct C80325140 { char pad[0x20]; Entity_8032B404 *entity; };

extern Camera80325420 D_803C2AC0;
extern C80325458 D_803C2B00;
extern C80325140 D_803C2B28;
extern "C" void fn_80066840(Entity_8032B404 *);

extern "C" void fn_8017122c(Entity_8032B404 *entity) {
    entity->time = 0.0f;
    entity->index = 0;
    entity->fraction = 0.0f;
    D_803C2AC0.entity = entity;
    D_803C2B00.entity = entity;
    D_803C2B28.entity = entity;
    fn_80066840(entity);
    entity->v70();
}
