/* __StringRead @ 802cc0d8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* MSL scanf.c: the character source that sscanf (802cc014), atof and atoi pass to __sformatter / __strtoul. */

typedef struct {
    char *NextChar;
    int NullCharDetected;
} __InStrCtrl;

enum __ReadProcActions { __GetAChar, __UngetAChar, __TestForError };

int __StringRead(void *str, int ch, int behavior)
{
    char ret;
    __InStrCtrl *iscp = (__InStrCtrl *)str;

    switch (behavior) {
    case __GetAChar:
        ret = *iscp->NextChar;
        if (ret == '\0') {
            iscp->NullCharDetected = 1;
            return -1;
        }
        iscp->NextChar++;
        return (unsigned char)ret;
    case __UngetAChar:
        if (iscp->NullCharDetected == 0) {
            iscp->NextChar--;
        } else {
            iscp->NullCharDetected = 0;
        }
        return ch;
    case __TestForError:
        return iscp->NullCharDetected;
    }
    return 0;
}
