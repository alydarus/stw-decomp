extern "C" { int Rng_int(char *, int); extern char sda13_m6630; }
struct Ent { unsigned char used; char pad1[3]; unsigned int type; int val; int pad; };
struct LNode { void *data; int pad; LNode *next; };
struct Row { LNode *head; int pad4; unsigned char cnt; char pad9[3]; };
struct Tab { char pad0[2]; unsigned short stride; Row *rows; char pad8[8]; Ent ents[1]; };
static inline void *find(LNode *n, int idx) {
    int i = 0;
    while (n) {
        if (i == idx) return n->data;
        n = n->next;
        i++;
    }
    return 0;
}
extern "C" void *SoundEvents_PickSound(Tab *t, int idx) {
    Ent *e = &t->ents[idx];
    if (e->used != 0 && e->type == 7) {
        int k = e->val;
        int row = k * t->stride;
        int cnt = ((unsigned char *)t->rows)[row * 12 + 8];
        int n = Rng_int(&sda13_m6630, cnt - 1);
        void *r = find(*(LNode **)((char *)t->rows + k * t->stride * 12), n);
        if (r != 0) return r;
        return 0;
    }
    return 0;
}
