#include "paintsplash.h"

struct ScaleValues0246C25C {
    be<f32> mValues0x0[12];
};

struct ScaleVector0246C25C {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(ScaleValues0246C25C, mValues0x0, 0x0);
PAINTSPLASH_SIZE(ScaleValues0246C25C, 0x30);
PAINTSPLASH_OFFSET(ScaleVector0246C25C, mX0x0, 0x0);
PAINTSPLASH_OFFSET(ScaleVector0246C25C, mY0x4, 0x4);
PAINTSPLASH_OFFSET(ScaleVector0246C25C, mZ0x8, 0x8);
PAINTSPLASH_SIZE(ScaleVector0246C25C, 0xC);

static void scaleColumns_0246C25C(ScaleValues0246C25C* out, ScaleValues0246C25C* source, ScaleVector0246C25C* scale)
{
    PAINTSPLASH_FUNC(0x0246C25C, void, out, source, scale);
    f32 scaleX, scaleY, scaleZ;
    f32 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    scaleX = scale->mX0x0, scaleY = scale->mY0x4, scaleZ = scale->mZ0x8, v0 = source->mValues0x0[0], v1 = source->mValues0x0[1], v2 = source->mValues0x0[2], v3 = source->mValues0x0[3], v4 = source->mValues0x0[4], v5 = source->mValues0x0[5], v6 = source->mValues0x0[6], v7 = source->mValues0x0[7], v8 = source->mValues0x0[8], v9 = source->mValues0x0[9], v10 = source->mValues0x0[10], v11 = source->mValues0x0[11], out->mValues0x0[0] = gabi::fmuls_ppc(v0, scaleX), out->mValues0x0[1] = gabi::fmuls_ppc(v1, scaleY), out->mValues0x0[2] = gabi::fmuls_ppc(v2, scaleZ), out->mValues0x0[3] = gabi::fmuls_ppc(v3, 1.0f), out->mValues0x0[4] = gabi::fmuls_ppc(v4, scaleX), out->mValues0x0[5] = gabi::fmuls_ppc(v5, scaleY), out->mValues0x0[6] = gabi::fmuls_ppc(v6, scaleZ), out->mValues0x0[7] = gabi::fmuls_ppc(v7, 1.0f), out->mValues0x0[8] = gabi::fmuls_ppc(v8, scaleX), out->mValues0x0[9] = gabi::fmuls_ppc(v9, scaleY), out->mValues0x0[10] = gabi::fmuls_ppc(v10, scaleZ), out->mValues0x0[11] = gabi::fmuls_ppc(v11, 1.0f);
}

VERIFY(0x0246C25C, scaleColumns_0246C25C);
