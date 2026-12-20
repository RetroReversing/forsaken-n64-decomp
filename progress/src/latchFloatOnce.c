extern s32 D_8007B1B4;
extern f32 D_8007B1BC;

/* Stores value in D_8007B1BC and sets D_8007B1B4 the first time it is called; returns 1 then, and 0 on later calls. */
s32 latchFloatOnce(f32 value) {
    s32 done;

    if (D_8007B1B4 != 0) {
        return 0;
    }
    done = 1;
    D_8007B1BC = value;
    D_8007B1B4 = done;
    return done;
}
