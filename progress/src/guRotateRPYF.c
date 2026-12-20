void guRotateRPYF(float mf[4][4], float roll, float pitch, float heading)
{
	static float	degToRad = 3.1415926 / 180.0;
	float	sinRoll, sinPitch, sinHeading;
	float	cosRoll, cosPitch, cosHeading;

	roll *= degToRad;
	pitch *= degToRad;
	heading *= degToRad;
	sinRoll = sinf(roll);
	cosRoll = cosf(roll);
	sinPitch = sinf(pitch);
	cosPitch = cosf(pitch);
	sinHeading = sinf(heading);
	cosHeading = cosf(heading);

	guMtxIdentF(mf);

	mf[0][0] = cosPitch*cosHeading;
	mf[0][1] = cosPitch*sinHeading;
	mf[0][2] = -sinPitch;

	mf[1][0] = sinRoll*sinPitch*cosHeading - cosRoll*sinHeading;
	mf[1][1] = sinRoll*sinPitch*sinHeading + cosRoll*cosHeading;
	mf[1][2] = sinRoll*cosPitch;

	mf[2][0] = cosRoll*sinPitch*cosHeading + sinRoll*sinHeading;
	mf[2][1] = cosRoll*sinPitch*sinHeading - sinRoll*cosHeading;
	mf[2][2] = cosRoll*cosPitch;
}
