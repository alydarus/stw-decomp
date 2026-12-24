/* FUN_8006c8bc @ 8006c8bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Destructor of CollisionModel (the elements of the table destroyed by 800dcc94): the three owned buffers at +0x14,
   +8 and +0 are released (8006c930, 8006b834, 8006c974); the deleting form frees the object (80268d78). */
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Buf_8006c974;
struct Buf_8006b834;
struct Buf_8006c930;
extern "C" {
void CollisionInstances_free(Buf_8006c974 *);
void Free__10IndexArrayFv(Buf_8006b834 *);
void CollisionGridElements_free(Buf_8006c930 *);
}
struct Buf_8006c974 {
    void *p;
    int n;
    ~Buf_8006c974() { CollisionInstances_free(this); }
};
struct Buf_8006b834 {
    void *p;
    int n;
    ~Buf_8006b834() { Free__10IndexArrayFv(this); }
};
struct Buf_8006c930 {
    void *p;
    int n;
    ~Buf_8006c930() { CollisionGridElements_free(this); }
};
struct CollisionModel {
    Buf_8006c974 x0;
    Buf_8006b834 x8;
    int x10;
    Buf_8006c930 x14;
    ~CollisionModel();
};
CollisionModel::~CollisionModel() {}
