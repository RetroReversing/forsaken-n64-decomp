#include "common_local_source_382252089770.h"

/* identical to func_80069E14 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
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
void D_80020F44(unsigned);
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
#ident "$Revision: 1.34 $"
#ident "$Revision: 1.5 $"
ldiv_t func_80069D90(long num, long denom) ;
               
                           
                                     
                                      
                      
                         
     
               
 
lldiv_t lldiv(long long num, long long denom) {
    lldiv_t ret;
    ret.quot = num / denom;
    ret.rem = num - denom * ret.quot;
    if (ret.quot < 0 && ret.rem > 0) {
        ret.quot += 1;
        ret.rem -= denom;
    }
    return ret;
}
