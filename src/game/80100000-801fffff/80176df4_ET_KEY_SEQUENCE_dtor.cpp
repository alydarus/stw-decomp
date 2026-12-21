/* __dt__15ET_KEY_SEQUENCEFv @ 80176df4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra)
 * Deleting destructor (vtable 0x8032ca90 + 0x7c) of ET_KEY_SEQUENCE (entity type 89 / 0x59: 80067ad0 case 89 -> 8026ce94 -> 80176d90 installs 0x8032ca90; 80176ee4 checks incoming keys in sequence against the loaded key array; Xbox switch 0x136277 case 0x59 = ET_KEY_SEQUENCE).
 * GC 8003aeb8..bc clears +8 and +0xc. The inlined teardown restores only 0x80316cf0.
 * Base Entity layout from include/include/entity_iface_803145bc.h (Class_v80316cf0, vtable 0x80316cf0). Member at +0x14 is destroyed via fn_8009f014. */
//CPP
#include "match/ctx.h"

extern "C" void fn_8009f014(void *);

struct V;
struct Entity {
    virtual int vf008();
    virtual void vf00c();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018(Entity *);
    virtual void vf01c();
    virtual void vf020();
    virtual void vf024(int);
    virtual void vf028(int);
    virtual void vf02c(int);
    virtual void vf030(int);
    virtual void vf034(int);
    virtual void vf038(int);
    virtual void vf03c(int);
    virtual void vf040(int);
    virtual void vf044(int);
    virtual void vf048(int);
    virtual void vf04c(int);
    virtual void vf050(int);
    virtual void vf054(int);
    virtual void vf058(int);
    virtual void vf05c(int);
    virtual void vf060(int);
    virtual void vf064(int);
    virtual void vf068(int);
    virtual void vf06c(int);
    virtual void vf070(int);
    virtual void vf074(int);
    virtual void vf078(int);
    virtual ~Entity() { x8 = 0; xc = 0; }
    virtual Entity *vf080(int);
    virtual Entity *vf084();
    virtual void vf088();
    virtual u8 *vf08c(u8 *);
    virtual u8 *vf090(u8 *, int *);
    virtual void vf094();
    virtual V *vf098();
    virtual V *vf09c();
    virtual V *vf0a0();
    virtual int vf0a4();
    virtual f32 vf0a8();
    virtual f32 vf0ac();
    virtual void *vf0b0();
    virtual int vf0b4();
    virtual u8 vf0b8();
    virtual u8 vf0bc();
    virtual u8 vf0c0();
    virtual u8 vf0c4();
    virtual u8 vf0c8();
    virtual u8 vf0cc();
    virtual u8 vf0d0();
    virtual u8 vf0d4();
    virtual u8 vf0d8();
    virtual u8 vf0dc();
    virtual u8 vf0e0();
    virtual u8 vf0e4();
    virtual Entity *vf0e8();
    virtual int vf0ec();
    virtual int vf0f0();
    virtual int vf0f4();
    virtual int vf0f8();
    virtual int vf0fc();
    virtual u8 vf100();
    virtual void vf104(Entity *, u8);
    virtual u8 vf108(void *);
    virtual void vf10c(int);
    virtual void vf110(int);
    virtual void vf114(void *, int, u8);
    virtual void vf118(void *, int, u8);
    virtual void vf11c(int);
    short x4;
    unsigned short uid;
    int x8, xc;
    short x10;
    u8 b12_0 : 1, b12_1 : 1;
};

struct Member_8009f014 {
    void *x0;
    int x4;
    ~Member_8009f014() { fn_8009f014(this); }
};

struct ET_KEY_SEQUENCE : Entity {
    Member_8009f014 x14;
    virtual void vf010(); /* 0x80176ed0 */
    virtual void vf018(Entity *); /* 0x80176ee4 */
    virtual void vf030(int); /* 0x80176fdc */
    virtual ~ET_KEY_SEQUENCE();
};

ET_KEY_SEQUENCE::~ET_KEY_SEQUENCE() {}
