/* local_obj_call @ 801005f4  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
struct Sub { Sub(); ~Sub(); };
int g(int, Sub *, int);
extern "C" int fn_801005f4(int a, char *unused, int c) { Sub s; return g(a, &s, c); }
