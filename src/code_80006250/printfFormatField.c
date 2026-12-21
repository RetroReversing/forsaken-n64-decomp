#include "common_code_80006250.h"

/* identical to func_8001BE50 in LEGORacers (matched), with its names changed by decompdecomp */
/* identical to func_80065E70 in GEX: ENTER THE GECKO (matched), with its names changed by decompdecomp */


typedef unsigned size_t;
void *memccpy(void *,void *,int,size_t);
void *memchr(void *,int,size_t);
int memcmp(const void *,const void *,size_t);
void *func_8005C25C(void *,const void *,size_t);
int memicmp(void *,void *,size_t);
void *memmove(void *,void *,size_t);
void *func_80069F50(void *,int,size_t);
void movmem(void *,void *,unsigned);
void func_80069FF0(void *,unsigned,int);

char *stpcpy(char *,const char *);
char *strcat(char *,const char *);
char *func_8005C200(const char *,int);
int func_8003E9E0(const char *,const char *);
char *func_8003EA34(char *,const char *);
size_t strcspn(const char *,const char *);
char *strdup(const char *);
char *strerror(int);
int stricmp(const char *,const char *);
size_t stringLength(const char *);
char *strlwr(char *);
char *strncat(char *,const char *,size_t);
int strncmp(const char *,const char *,size_t);
char *strncpy(char *,const char *,size_t);
int strnicmp(const char *,const char *,size_t);
char *strnset(char *,int,size_t);
char *strpbrk(const char *,const char *);
char *strrchr(const char *,int);
char *strrev(char *);
char *strset(char *,int);
size_t strspn(const char *,const char *);
char *strstr(const char *,const char *);
char *strtok(char *,const char *);
char *strupr(char *);
typedef char * __gnuc_va_list;
void va_end (__gnuc_va_list);
typedef __gnuc_va_list va_list;











typedef volatile unsigned long long vu64;
typedef volatile signed char vs8;
typedef volatile short vs16;

typedef volatile long long vs64;


typedef struct DIV_T {
 int quot;
 int rem;
} div_t;
typedef struct LDIV_T {
 long quot;
 long rem;
} ldiv_t;
typedef struct lldiv_t
{
    long long quot;
    long long rem;
} lldiv_t;
int func_8006A020(void);
void func_8006A054(unsigned);
int abs(int);
long labs(long);
div_t div(int,int);
ldiv_t func_80069D90(long,long);
lldiv_t func_80069E14(long long, long long);
int atoi(const char *);
long atol(const char *);
long strtol(const char *,char **,int);
unsigned long strtoul(const char *,char **,int);
char *itoa(int,char *,int);
char *ltoa(long,char *,int);
char *ultoa(unsigned long,char *,int);
double atof(const char *);
double strtod(const char *,char **);
void qsort(void *,size_t,size_t,int (*)(const void *,const void *));
void *bsearch(const void *,const void *,size_t,size_t,int (*)(const void *,const void *));
void *malloc(size_t);
void *calloc(size_t,size_t);
void *realloc(void *,size_t);
void free(void *);
void exit(int);
void abort(void);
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
typedef char *outfun(char*,const char*,size_t);
int func_80065900(void* pfn(void*,const char*,size_t), void *arg, const char *fmt, va_list ap);
void _Litob(_Pft *args, char type);
void _Ldtob(_Pft* args, char type);
#ident "$Revision: 1.34 $"
#ident "$Revision: 1.5 $"
#ident "$Revision: 1.23 $"
static char D_8007A7D0[] = "                                ";
static char D_7FFFCF44[] = "00000000000000000000000000000000";
static void printfFormatField(_Pft *px, va_list *pap, char code, char *ac);
int func_80065900(void* pfn(void*,const char*,size_t), void *arg, const char *fmt, va_list ap) {
    _Pft x;
    x.nchar = 0;
    while (1) {
        const char *s;
        char c;
        const char *t;
        static const char fchar[] = {' ', '+', '-', '#', '0', '\0'};
        static const unsigned int fbit[] = {1, 2, 4, 8, 16, 0};
        char ac[32];
        s = fmt;
        for (c = *s; c != 0 && c != '%';) {
            c = *++s;
        }
        if (0 < (s - fmt)) { if ((arg = (*pfn)(arg, fmt, s - fmt)) != 0) x.nchar += (s - fmt); else return x.nchar; };
        if (c == 0) {
            return x.nchar;
        }
        fmt = ++s;
        for (x.flags = 0; (t = func_8005C200(fchar, *s)) != 0; s++) {
            x.flags |= fbit[t - fchar];
        }
        if (*s == '*') {
            x.width = ((int *) (void *) (ap = (char *) ((__alignof__(int) > 4 ? ((int)ap + 8 - 1) & -8 : ((int)ap + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            if (x.width < 0) {
                x.width = -x.width;
                x.flags |= 4;
            }
            s++;
        } else
            for (x.width = 0; ((*s >= '0' && *s <= '9')); ++s) { if (x.width < 999) x.width = x.width * 10 + *s - '0'; };
        if (*s != '.') {
            x.prec = -1;
        } else if (*++s == '*') {
            x.prec = ((int *) (void *) (ap = (char *) ((__alignof__(int) > 4 ? ((int)ap + 8 - 1) & -8 : ((int)ap + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            ++s;
        } else
            for (x.prec = 0; ((*s >= '0' && *s <= '9')); s++) {
                if (x.prec < 999)
                    x.prec = x.prec * 10 + *s - '0';
            }
        x.qual = func_8005C200("hlL", *s) ? *s++ : '\0';
        if (x.qual == 'l' && *s == 'l') {
            x.qual = 'L';
            ++s;
        }
        printfFormatField(&x, &ap, *s, ac);
        x.width -= x.n0 + x.nz0 + x.n1 + x.nz1 + x.n2 + x.nz2;
       {
            if (!(x.flags & 4)) {
                int i, j;
                if (0 < (x.width))
                {
                    i, j = x.width;
                    for (; 0 < j; j -= i)
                    {
                        i = ((sizeof(D_8007A7D0) - 1)) < (unsigned int)j ? (int)((sizeof(D_8007A7D0) - 1)) : j;
                        if (0 < (i)) { if ((arg = (*pfn)(arg, D_8007A7D0, i)) != 0) x.nchar += (i); else return x.nchar; };
                    }
                }
            }
            if (0 < (x.n0)) { if ((arg = (*pfn)(arg, ac, x.n0)) != 0) x.nchar += (x.n0); else return x.nchar; };
            if (0 < (x.nz0)) { int i, j = (x.nz0); for (; 0 < j; j -= i) { i = ((sizeof(D_8007A7D0) - 1)) < (unsigned int)j ? (int)((sizeof(D_8007A7D0) - 1)) : j; if (0 < (i)) { if ((arg = (*pfn)(arg, D_7FFFCF44, i)) != 0) x.nchar += (i); else return x.nchar; }; } }
            if (0 < (x.n1)) { if ((arg = (*pfn)(arg, x.s, x.n1)) != 0) x.nchar += (x.n1); else return x.nchar; };
            if (0 < (x.nz1)) { int i, j = (x.nz1); for (; 0 < j; j -= i) { i = ((sizeof(D_8007A7D0) - 1)) < (unsigned int)j ? (int)((sizeof(D_8007A7D0) - 1)) : j; if (0 < (i)) { if ((arg = (*pfn)(arg, D_7FFFCF44, i)) != 0) x.nchar += (i); else return x.nchar; }; } };
            if (0 < (x.n2)) { if ((arg = (*pfn)(arg, x.s + x.n1, x.n2)) != 0) x.nchar += (x.n2); else return x.nchar; };
            if (0 < (x.nz2)) { int i, j = (x.nz2); for (; 0 < j; j -= i) { i = ((sizeof(D_8007A7D0) - 1)) < (unsigned int)j ? (int)((sizeof(D_8007A7D0) - 1)) : j; if (0 < (i)) { if ((arg = (*pfn)(arg, D_7FFFCF44, i)) != 0) x.nchar += (i); else return x.nchar; }; } };
            if (x.flags & 4) {
                if (0 < (x.width)) { int i, j = (x.width); for (; 0 < j; j -= i) { i = ((sizeof(D_8007A7D0) - 1)) < (unsigned int)j ? (int)((sizeof(D_8007A7D0) - 1)) : j; if (0 < (i)) { if ((arg = (*pfn)(arg, D_8007A7D0, i)) != 0) x.nchar += (i); else return x.nchar; }; } };
            }
        }
        fmt = s + 1;
    }
    return 0;
}
/* Formats one printf conversion: fetches the next va_arg, writes sign/prefix into the buffer, and hands digits to _Litob or _Ldtob. */ static void printfFormatField(_Pft *px, va_list *pap, char code, char *ac) {
    px->n0 = px->nz0 = px->n1 = px->nz1 = px->n2 =
        px->nz2 = 0;
    switch (code) {
        case 'c':
            ac[px->n0++] = ((int *) (void *) (*pap = (char *) ((__alignof__(int) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            break;
        case 'd':
        case 'i':
            if (px->qual == 'l') {
                px->v.ll = ((long *) (void *) (*pap = (char *) ((__alignof__(long) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (long) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            } else if (px->qual == 'L') {
                px->v.ll = ((long long *) (void *) (*pap = (char *) ((__alignof__(long long) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (long long) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            } else {
                px->v.ll = ((int *) (void *) (*pap = (char *) ((__alignof__(int) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            }
            if (px->qual == 'h') {
                px->v.ll = (short)px->v.ll;
            }
            if (px->v.ll < 0) {
                ac[px->n0++] = '-';
            } else if (px->flags & 2) {
                ac[px->n0++] = '+';
            } else if (px->flags & 1) {
                ac[px->n0++] = ' ';
            }
            px->s = (char *)&ac[px->n0];
            _Litob(px, code);
            break;
        case 'x':
        case 'X':
        case 'u':
        case 'o':
            if (px->qual == 'l') {
                px->v.ll = ((long *) (void *) (*pap = (char *) ((__alignof__(long) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (long) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            } else if (px->qual == 'L') {
                px->v.ll = ((long long *) (void *) (*pap = (char *) ((__alignof__(long long) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (long long) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            } else {
                px->v.ll = ((int *) (void *) (*pap = (char *) ((__alignof__(int) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            }
            if (px->qual == 'h') {
                px->v.ll = (unsigned short)px->v.ll;
            } else if (px->qual == 0) {
                px->v.ll = (unsigned int)px->v.ll;
            }
            if (px->flags & 8) {
                ac[px->n0++] = '0';
                if (code == 'x' || code == 'X') {
                    ac[px->n0++] = code;
                }
            }
            px->s = (char *)&ac[px->n0];
            _Litob(px, code);
            break;
        case 'e':
        case 'f':
        case 'g':
        case 'E':
        case 'G':
            px->v.ld = px->qual == 'L' ? ((ldouble *) (void *) (*pap = (char *) ((__alignof__(ldouble) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (ldouble) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] : ((double *) (void *) (*pap = (char *) ((__alignof__(double) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (double) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            if ((((unsigned short *)&(px->v.ld))[0] & 0x8000))
                ac[px->n0++] = '-';
            else if (px->flags & 2)
                ac[px->n0++] = '+';
            else if (px->flags & 1)
                ac[px->n0++] = ' ';
            px->s = (char *)&ac[px->n0];
            _Ldtob(px, code);
            break;
        case 'n':
            if (px->qual == 'h') {
                *((unsigned short * *) (void *) (*pap = (char *) ((__alignof__(unsigned short *) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (unsigned short *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] = px->nchar;
            } else if (px->qual == 'l') {
                *((unsigned long * *) (void *) (*pap = (char *) ((__alignof__(unsigned long *) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (unsigned long *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] = px->nchar;
            } else if (px->qual == 'L') {
                *((unsigned long long * *) (void *) (*pap = (char *) ((__alignof__(unsigned long long *) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (unsigned long long *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] = px->nchar;
            } else {
                *((unsigned int * *) (void *) (*pap = (char *) ((__alignof__(unsigned int *) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (unsigned int *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] = px->nchar;
            }
            break;
        case 'p':
            px->v.ll = (long)((void * *) (void *) (*pap = (char *) ((__alignof__(void *) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (void *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            px->s = (char *)&ac[px->n0];
            _Litob(px, 'x');
            break;
        case 's':
            px->s = ((char * *) (void *) (*pap = (char *) ((__alignof__(char *) > 4 ? ((int)*pap + 8 - 1) & -8 : ((int)*pap + 4 - 1) & -4) + (((sizeof (char *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            px->n1 = stringLength(px->s);
            if (px->prec >= 0 && px->prec < px->n1) {
                px->n1 = px->prec;
            }
            break;
        case '%':
            ac[px->n0++] = '%';
            break;
        default:
            ac[px->n0++] = code;
            break;
    }
}
