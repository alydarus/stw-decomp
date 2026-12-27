/* ModelEntry_SetMatrix @ 80061234 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
/* Name: copies the matrix into the entry of the model at 80359ce0; only caller Ent_BALLISTA3_Draw 801912f0, next to RigidBody_SetMatrix.
   */
typedef struct M { int a[16]; } M;
typedef struct D { int x0, x4; M m; } D;
void ModelEntry_SetMatrix(D *d, M *s) { d->m = *s; }
