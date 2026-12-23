/* local_obj_call @ 801005f4  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
struct Sub { Sub(); ~Sub(); };
extern "C" int fn_8010064c(int, Sub *, int);
extern "C" int fn_801005f4(int a, char *unused, int c) { Sub s; return fn_8010064c(a, &s, c); }
