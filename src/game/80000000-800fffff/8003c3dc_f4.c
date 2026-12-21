/* f4 @ 8003c3dc  EXACT GC/2.7 -O4,s -str pool (hand, smA.py) - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Skeleton fields: skeleton_generated.h. types: 8005af3c allocates +0x18 under the text "SSSM character type
   list". firstSize, restSize: the block sizes 8003c758 uses. */
typedef struct Skeleton { char p[4]; int bone_count; char q[0x61c - 8]; int battle_table; } Skeleton;
typedef struct S4 { char p[8]; int restSize; int firstSize; char q[0x18 - 0x10]; unsigned char *types; } S4;
extern int fn_8003c6f0(S4 *, int);
extern int fn_8003c95c(int *, int *);
void fn_8003c3dc(S4 *s, Skeleton *r) {
    int loc;
    s->types[r->battle_table] = 1;
    loc = r->bone_count;
    if ((fn_8003c6f0(s, r->battle_table) & 0xff) != 0) {
        s->restSize = fn_8003c95c(&loc, &s->restSize);
    } else {
        s->firstSize = fn_8003c95c(&loc, &s->firstSize);
    }
}
