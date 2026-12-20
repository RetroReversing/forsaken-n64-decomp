/* Partial candidate from function #743029344026 in project #173; rechecked locally. */
/* identical to func_80068510 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
typedef unsigned size_t;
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
void D_80002E64(unsigned);
int abs(int);
long labs(long);
div_t div(int,int);
ldiv_t func_80069D90(long,long);
lldiv_t lldiv(long long, long long);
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
void *memccpy(void *,void *,int,size_t);
void *memchr(void *,int,size_t);
int memcmp(const void *,const void *,size_t);
void *memcpy(void *,const void *,size_t);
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
size_t func_8005C238(const char *);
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











typedef volatile unsigned long long vu64;
typedef volatile signed char vs8;
typedef volatile short vs16;

typedef volatile long long vs64;


typedef char * __gnuc_va_list;
void va_end (__gnuc_va_list);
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
typedef char *outfun(char*,const char*,size_t);
int func_80065900(void* pfn(void*,const char*,size_t), void *arg, const char *fmt, va_list ap);
void _Litob(_Pft *args, char type);
void func_80068760(_Pft* args, char type);
#ident "$Revision: 1.34 $"
#ident "$Revision: 1.5 $"
#ident "$Revision: 1.23 $"
char D_80029CE0[] = "0123456789abcdef";
char D_80029CF4[] = "0123456789ABCDEF";
void _Litob(_Pft *px, char code) {
    char buff[0x18];
    const char *digs;
    int base;
    int i;
    unsigned long long ullval;
    digs = (code == 'X') ? D_80029CF4 : D_80029CE0;
    base = (code == 'o') ? 8 : ((code != 'x' && code != 'X') ? 10 : 16);
    i = 0x18;
    ullval = px->v.ll;
    if ((code == 'd' || code == 'i') && px->v.ll < 0) {
        ullval = -ullval;
    }
    if (ullval != 0 || px->prec != 0) {
        buff[--i] = digs[ullval % base];
    }
    px->v.ll = ullval / base;
    while (px->v.ll > 0 && i > 0) {
        lldiv_t qr = lldiv(px->v.ll, base);
        px->v.ll = qr.quot;
        buff[--i] = digs[qr.rem];
    }
    px->n1 = 0x18 - i;
    memcpy(px->s, buff + i, px->n1);
    if (px->n1 < px->prec) {
        px->nz0 = px->prec - px->n1;
    }
    if (px->prec < 0 && (px->flags & (16 | 4)) == 16) {
        if ((i = px->width - px->n0 - px->nz0 - px->n1) > 0) {
            px->nz0 += i;
        }
    }
}
