/* local_obj_call @ 801005f4  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
struct UNI_STRING { UNI_STRING(); ~UNI_STRING(); };
extern "C" int fn_8010064c(int, UNI_STRING *, int);
extern "C" int fn_801005f4(int a, char *unused, int c) { UNI_STRING s; return fn_8010064c(a, &s, c); }
