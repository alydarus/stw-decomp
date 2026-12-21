/* __ct__19ET_SQUAD_ACT_ATTACKFiiii @ 801705dc  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra)
 * Constructor of ET_SQUAD_ACT_ATTACK (entity type 112 / 0x70: GC 80067ad0 case 112 -> 8026dacc -> 801705dc; "ET_SQUAD_ACT_ATTACK" string in GC 8006901c and Xbox switch 0x136277).
 * Inherits Class_v80314708 -> Class_v80316cf0 (include/include/entity_iface_803145bc.h) -> Class_v80311d24 (vtable 0x80311d24) -> Class_v8032b2b8 (vtable 0x8032b2b8) -> ET_SQUAD_ACT_ATTACK (vtable 0x8032b18c). */
//CPP
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct Class_v80311d24 : Class_v80316cf0 {
    int x14;
    int x18;
    u8 b1c_0 : 1, b1c_1 : 1, b1c_2 : 1;
    Class_v80311d24(int kind) {
        x18 = kind;
        b1c_0 = 1;
        b1c_2 = 0;
    }
    virtual ~Class_v80311d24();     /* +0x7c: 0x8002e3e8 */
    virtual void vf094();           /* +0x94: 0x8002e3dc */
    virtual u8 vf0cc();             /* +0xcc: 0x8002e3e0 */
    virtual void vf120() = 0;       /* +0x120: pure */
};

struct Class_v8032b2b8 : Class_v80311d24 {
    int x20;
    int x24;
    s8 x28;
    Class_v8032b2b8(int kind) : Class_v80311d24(kind) {
        x28 = 0;
        x24 = 0;
    }
    virtual void vf018(Class_v80316cf0 *); /* +0x18: 0x80170514 */
    virtual ~Class_v8032b2b8();            /* +0x7c: 0x80170764 */
    virtual void vf124();                  /* +0x124: 0x80170868 */
    virtual void vf128();                  /* +0x128: 0x8017086c */
};

struct ET_SQUAD_ACT_ATTACK : Class_v8032b2b8 {
    u8 pad2c[0x5c - 0x2c];
    int x5c;
    int x60;
    int x64;
    int x68;
    int x6c;
    int x70;
    ET_SQUAD_ACT_ATTACK(int a, int b, int c, int d);
    virtual ~ET_SQUAD_ACT_ATTACK(); /* +0x7c: 0x80170870 */
    virtual void vf120();           /* +0x120: 0x801706a4 */
    virtual void vf124();           /* +0x124: 0x801706a0 */
};

ET_SQUAD_ACT_ATTACK::ET_SQUAD_ACT_ATTACK(int a, int b, int c, int d) : Class_v8032b2b8(0x25) {
    x20 = a;
    x5c = c;
    x60 = b;
    x70 = d;
    x68 = 0;
    x6c = 0;
}
