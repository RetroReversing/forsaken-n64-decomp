#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef unsigned size_t;
void *memcpy(void *,const void *,size_t);
typedef volatile unsigned long long vu64;
typedef volatile signed char vs8;
typedef volatile short vs16;
typedef volatile long long vs64;
typedef char * __gnuc_va_list;
typedef __gnuc_va_list va_list;
typedef long double ldouble;
typedef struct {
              union {
                  long long ll;
                  double ld;
    } v;
              unsigned char* s;
              int n0;
               int nz0;
               int n1;
               int nz1;
               int n2;
               int nz2;
               int prec;
               int width;
               size_t nchar;
               unsigned int flags;
               char qual;
} _Pft;
static const ldouble pows[] = {10e0L, 10e1L, 10e3L, 10e7L, 10e15L, 10e31L, 10e63L, 10e127L, 10e255L};
/* Writes one formatted float (%e/%f/%g) from the digit string into the printf state, then applies width padding. */ void formatFloatDigits(_Pft* fmt, char conv, unsigned char* digits, short sigDigits, short decExp) {
    const unsigned char decimalPoint = '.';
    if (sigDigits <= 0) {
        sigDigits = 1, digits = "0";
    }
    if (conv == 'f' || (conv == 'g' || conv == 'G') && decExp >= -4 && decExp < fmt->prec) {
        decExp++;
        if (conv != 'f') {
            if (((fmt->flags & 8) == 0) && sigDigits < fmt->prec) {
                fmt->prec = sigDigits;
            }
            if ((fmt->prec -= decExp) < 0) {
                fmt->prec = 0;
            }
        }
        if (decExp <= 0) {
            fmt->s[fmt->n1++] = '0';
            if (fmt->prec > 0 || (fmt->flags & 8)) {
                fmt->s[fmt->n1++] = decimalPoint;
            }
            if (fmt->prec < -decExp) {
                decExp = -fmt->prec;
            }
            fmt->nz1 = -decExp;
            fmt->prec += decExp;
            if (fmt->prec < sigDigits) {
                sigDigits = fmt->prec;
            }
            memcpy(&fmt->s[fmt->n1], digits, fmt->n2 = sigDigits);
            fmt->nz2 = fmt->prec - sigDigits;
        } else if (sigDigits < decExp) {
            memcpy(&fmt->s[fmt->n1], digits, sigDigits);
            fmt->n1 += sigDigits;
            fmt->nz1 = decExp - sigDigits;
            if (fmt->prec > 0 || (fmt->flags & 8)) {
                fmt->s[fmt->n1] = decimalPoint;
                fmt->n2++;
            }
            fmt->nz2 = fmt->prec;
        } else {
            memcpy(&fmt->s[fmt->n1], digits, decExp);
            fmt->n1 += decExp;
            sigDigits -= decExp;
            if (fmt->prec > 0 || (fmt->flags & 8)) {
                fmt->s[fmt->n1++] = decimalPoint;
            }
            if (fmt->prec < sigDigits) {
                sigDigits = fmt->prec;
            }
            memcpy(&fmt->s[fmt->n1], &digits[decExp], sigDigits);
            fmt->n1 += sigDigits;
            fmt->nz1 = fmt->prec - sigDigits;
        }
    } else {
        if (conv == 'g' || conv == 'G') {
            if (sigDigits < fmt->prec) {
                fmt->prec = sigDigits;
            }
            if (--fmt->prec < 0) {
                fmt->prec = 0;
            }
            conv = (conv == 'g') ? 'e' : 'E';
        }
        fmt->s[fmt->n1++] = *digits++;
        if (fmt->prec > 0 || (fmt->flags & 8)) {
            fmt->s[fmt->n1++] = decimalPoint;
        }
        if (fmt->prec > 0) {
            if (fmt->prec < --sigDigits) {
                sigDigits = fmt->prec;
            }
            memcpy(&fmt->s[fmt->n1], digits, sigDigits);
            fmt->n1 += sigDigits;
            fmt->nz1 = fmt->prec - sigDigits;
        }
        digits = &fmt->s[fmt->n1];
        *digits++ = conv;
        if (decExp >= 0) {
            *digits++ = '+';
        } else {
            *digits++ = '-';
            decExp = -decExp;
        }
        if (decExp >= 100) {
            if (decExp >= 1000) {
                *digits++ = (decExp / 1000) + '0', decExp %= 1000;
            }
            *digits++ = (decExp / 100) + '0', decExp %= 100;
        }
        *digits++ = (decExp / 10) + '0', decExp %= 10;
        *digits++ = decExp + '0';
        fmt->n2 = (size_t)digits - ((size_t)fmt->s + fmt->n1);
    }
    if ((fmt->flags & 0x14) == 0x10) {
        int n = fmt->n0 + fmt->n1 + fmt->nz1 + fmt->n2 + fmt->nz2;
        if (n < fmt->width) {
            fmt->nz0 = fmt->width - n;
        }
    }
}
