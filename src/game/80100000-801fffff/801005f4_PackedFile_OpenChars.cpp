/* PackedFile_OpenChars @ 801005f4  EXACT GC/2.7 -O4,s (hand) - worker B */
/* Name: makes a UNI_STRING of the name and opens the file; only caller PackedFile_ctorOpen. */
//CPP
struct UNI_STRING { void *buffer; UNI_STRING(const char *); ~UNI_STRING(); };
extern "C" int PackedFile_OpenString(void *, UNI_STRING *, int);
extern "C" int PackedFile_OpenChars(void *a, char *text, int c) { UNI_STRING s(text); return PackedFile_OpenString(a, &s, c); }
