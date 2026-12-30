#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_800481F0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E9E0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A980 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800461E0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005CDF0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087A10 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EF80 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800350D0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800621B0 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800301B0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in POWER RANGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095990 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004BB40 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D780 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A7F0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtF in I.S.S.98 (matched), with its names changed by decompdecomp */
/* Same-name source lead: guLookAtF in Mario Party; donor defaults. Destination verification required. */
/* Builds a float view matrix looking from eye towards at, with the given up vector, into mf. */ void guLookAtF(float mf[4][4], float xEye, float yEye, float zEye,
	       float xAt,  float yAt,  float zAt,
	       float xUp,  float yUp,  float zUp)
{
	float	len, xLook, yLook, zLook, xRight, yRight, zRight;

	guMtxIdentF(mf);

	xLook = xAt - xEye;
	yLook = yAt - yEye;
	zLook = zAt - zEye;

	 
	len = -1.0 / sqrtf (xLook*xLook + yLook*yLook + zLook*zLook);
	xLook *= len;
	yLook *= len;
	zLook *= len;

	 

	xRight = yUp * zLook - zUp * yLook;
	yRight = zUp * xLook - xUp * zLook;
	zRight = xUp * yLook - yUp * xLook;
	len = 1.0 / sqrtf (xRight*xRight + yRight*yRight + zRight*zRight);
	xRight *= len;
	yRight *= len;
	zRight *= len;

	 

	xUp = yLook * zRight - zLook * yRight;
	yUp = zLook * xRight - xLook * zRight;
	zUp = xLook * yRight - yLook * xRight;
	len = 1.0 / sqrtf (xUp*xUp + yUp*yUp + zUp*zUp);
	xUp *= len;
	yUp *= len;
	zUp *= len;

	mf[0][0] = xRight;
	mf[1][0] = yRight;
	mf[2][0] = zRight;
	mf[3][0] = -(xEye * xRight + yEye * yRight + zEye * zRight);

	mf[0][1] = xUp;
	mf[1][1] = yUp;
	mf[2][1] = zUp;
	mf[3][1] = -(xEye * xUp + yEye * yUp + zEye * zUp);

	mf[0][2] = xLook;
	mf[1][2] = yLook;
	mf[2][2] = zLook;
	mf[3][2] = -(xEye * xLook + yEye * yLook + zEye * zLook);

	mf[0][3] = 0;
	mf[1][3] = 0;
	mf[2][3] = 0;
	mf[3][3] = 1;
}

