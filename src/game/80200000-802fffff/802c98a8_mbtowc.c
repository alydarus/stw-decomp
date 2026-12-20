/* mbtowc @ 802c98a8  EXACT GC/2.7 -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated: Claude Opus 5.5, reviewed with Codex) */
/* The helper boundary is inferred. The shared exit through r30 at 802c99a8 and the separate call at 802c98ec survive both auto and deferred with explicit inline. */
/* Built with the options of its neighbours (wcstombs 802c9790, is_utf8_complete 802c99c8), not -inline deferred: is_utf8_complete is only declared here, so the call
   at 802c98ec stays. The conversion is a static function expanded into mbtowc: every early result goes through one exit (802c98d0, 802c98e0, 802c98fc, 802c9994 -> 802c99a8).
   MSL runtime code: the text may be close to other public versions of this library. decode_utf8 describes the mask and shift sequence at 802c9924..802c9950 */
typedef unsigned long size_t;
typedef unsigned short wchar_t;

int is_utf8_complete(const char *s, size_t n);

static inline int decode_utf8(wchar_t *uchar, const char *s, size_t n) {
    wchar_t result = 0;
    const char *source;
    int number_of_bytes;
    int check_byte;

    if (!s) {
        return 0;
    }
    if (n <= 0) {
        return -1;
    }

    number_of_bytes = is_utf8_complete(s, n);
    if (number_of_bytes < 0) {
        return -1;
    }

    source = s;
    switch (number_of_bytes) {
        case 3:
            result |= (*source++ & 0x0f);
            result <<= 6;
        case 2:
            result |= (*source++ & 0x3f);
            result <<= 6;
        case 1:
            result |= (*source++ & 0x7f);
    }

    if (result == 0) {
        check_byte = 0;
    } else if (result < 0x80) {
        check_byte = 1;
    } else if (result < 0x800) {
        check_byte = 2;
    } else {
        check_byte = 3;
    }

    if (check_byte != number_of_bytes) {
        return -1;
    }

    if (uchar) {
        *uchar = result;
    }
    return number_of_bytes;
}

int mbtowc(wchar_t *pwc, const char *s, size_t n) {
    return decode_utf8(pwc, s, n);
}
