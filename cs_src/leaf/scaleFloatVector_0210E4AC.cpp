#include "paintsplash.h"

struct FloatVector0210E4AC {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(FloatVector0210E4AC, mY, 0x4);
PAINTSPLASH_OFFSET(FloatVector0210E4AC, mZ, 0x8);
PAINTSPLASH_OFFSET(FloatVector0210E4AC, mW, 0xC);

static void scaleFloatVector_0210E4AC(FloatVector0210E4AC* dest, FloatVector0210E4AC* src, f32 scale)
{
    PAINTSPLASH_FUNC(0x0210E4AC, void, dest, src, scale);
    f32 x = src->mX, y = src->mY;
    dest->mX = gabi::fmuls_ppc(x, scale), dest->mY = gabi::fmuls_ppc(y, scale);
    f32 z = src->mZ, w = src->mW;
    dest->mZ = gabi::fmuls_ppc(z, scale), dest->mW = gabi::fmuls_ppc(w, scale);
}

VERIFY(0x0210E4AC, scaleFloatVector_0210E4AC);
