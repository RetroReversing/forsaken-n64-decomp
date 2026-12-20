#include "common.h"

/* adapted from similar verified C in computeRampRate in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* identical to _getRate in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern double D_80001820,D_80001828,D_80001830,D_80001838,D_80001840,D_80001848,D_80001850,D_80001858,D_80001860,D_80001868;
extern double D_800017E0[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_80001830; absvalue *= D_80001838) ++*(eptr); for (; absvalue < D_80001840; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Turns a start/end pair spread over `steps` frames into a per-frame rate: the ratio
 * end/start is raised to 1/steps with a table-based log/exp approximation. The fractional
 * part of the result is written to *frac_out. With no steps, the rate is either the
 * maximum (start <= end) or zero. */
s32 _getRate(double startVal,double endVal,s32 frames,u16 *fracOut){
double tab[8],mant,y,z,rate_steps; s32 exp2; s32 power; s16 whole;
rate_steps=D_80001820/(double)frames;
if(!frames){if(startVal<=endVal){*fracOut=-1;return 32767;}*fracOut=0;return 0;}
if(endVal<D_80001820)endVal=D_80001820;
if(startVal<=0.0)startVal=D_80001820;
__builtin_memcpy(tab,D_800017E0,64);
power=(s32)(rate_steps*D_80001828);mant=FREXP(endVal/startVal,&exp2);
y=(tab[(s32)(mant*D_80001848)-8]+(double)exp2)*D_80001850/D_80001858;z=D_80001860;y+=z;
while(power){if(power&1)z*=y;power>>=1;y*=y;}
z*=z;z*=z;z*=z;whole=(s16)(s32)z;*fracOut=(s16)(s32)((z-(double)(float)whole)*D_80001868);return whole;
}
