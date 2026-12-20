#include "common.h"

/* identical to func_80056A30 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AE720_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049170 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F960 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003DC0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B7D0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80019900 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005DA10 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800037B0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CE60 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800887B0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FAA0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800190B0 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035A60 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80063B90 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80030B40 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in NBA Courtside 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in MS. PAC-MAN MM (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in POWER RANGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007BED0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088320 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098D50 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4510 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008600 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A98E0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A570 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046EB0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802741B8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800964B0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075AD0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044E80 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800218B0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067910 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068D70 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DEC0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007B410 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
extern void guMtxIdentF(float mf[4][4]);
extern float func_8000C280(float angle);
extern float func_8000D680(float angle);
void guPerspectiveF(float mf[4][4], u16 *perspNorm, float fovy, float aspect, float near, float far, float scale)
{
	float	cot;
	int	i, j;

	guMtxIdentF(mf);

	fovy *= 3.1415926 / 180.0;
	cot = func_8000C280 (fovy/2) / func_8000D680 (fovy/2);

	mf[0][0] = cot / aspect;
	mf[1][1] = cot;
	mf[2][2] = (near + far) / (near - far);
	mf[2][3] = -1;
	mf[3][2] = (2 * near * far) / (near - far);
	mf[3][3] = 0;

	for (i=0; i<4; i++)
	    for (j=0; j<4; j++)
		mf[i][j] *= scale;

	if (perspNorm != (u16 *) NULL) {
	    if (near+far<=2.0) {
		*perspNorm = (u16) 0xFFFF;
	    } else  {
		*perspNorm = (u16) ((2.0*65536.0)/(near+far));
		if (*perspNorm<=0) 
		    *perspNorm = (u16) 0x0001;
	    }
	}
}
