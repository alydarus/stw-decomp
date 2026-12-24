/* mi_dtor @ 8003a2ac  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* EntityInterface layout (vtable 0x80316CF0): 29 functions (+8..+78), the destructor at +7c, 70 slots in all (Order = 0x80311D24) */
struct EntityInterface { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual ~EntityInterface() { a = 0; b = 0; } virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); int p4, a, b; };
struct Order : EntityInterface { virtual ~Order() {} virtual void v34(); /* 0x8002e3dc */ virtual void v48(); /* 0x8002e3e0 */ };

/* vtable 0x803145BC: CharacterOrder adds 11 slots from +120; the first is 0 in its table, a pure virtual;
   f_<address> is the function its own table holds in that slot */

struct CharacterOrder : Order { char pad[0x44]; virtual void v4(); /* 0x8002eb34 */ virtual ~CharacterOrder() {} virtual void v69() = 0; virtual void v70(); virtual void v71(); virtual void f_8002e39c(); virtual void v73(); virtual void f_8002e3cc(); virtual void f_8002ec58(); virtual void f_8002eccc(); virtual void f_8002ecd0(); virtual void f_8002e3d0(); virtual void v79(); };
struct S { virtual void s0(); };
struct D_8003a2ac : CharacterOrder, S { virtual ~D_8003a2ac(); virtual void s0(); /* 0x80038f14, through the this-adjusting stub 0x8003b29c */
 virtual void v34(); /* 0x800371f0 */ virtual void v69(); /* 0x80036f3c */ virtual void v70(); /* 0x80037208 */ virtual void v71(); /* 0x800372ec */ virtual void v73(); /* 0x8003a33c */ virtual void v79(); /* 0x8003a344 */ };
D_8003a2ac::~D_8003a2ac() {}
