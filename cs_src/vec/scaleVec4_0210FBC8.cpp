#include "paintsplash.h"

struct Vec4_0210FBC8 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(Vec4_0210FBC8, mW, 0xC);

static void scaleVec4_0210FBC8(Vec4_0210FBC8* self, f32 scale)
{
    PAINTSPLASH_FUNC(0x0210FBC8, void, self, scale);
    f32 scaledX = gabi::fmuls_ppc(self->mX, scale); f32 scaledY = gabi::fmuls_ppc(self->mY, scale); f32 scaledZ = gabi::fmuls_ppc(self->mZ, scale); f32 scaledW = gabi::fmuls_ppc(self->mW, scale);
    self->mX = scaledX; self->mY = scaledY; self->mZ = scaledZ; self->mW = scaledW;
}

VERIFY(0x0210FBC8, scaleVec4_0210FBC8);
