#include "paintsplash.h"

struct Vec4_0210FBE4 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_SIZE(Vec4_0210FBE4, 0x10);

static void scaleVec4_0210FBE4(Vec4_0210FBE4* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x0210FBE4, void, self, divisor);
    f32 scale = gabi::fdivs_ppc(gabi::load<f32>(0x1001395Cu), divisor);
    self->mX = gabi::fmuls_ppc(self->mX, scale), self->mY = gabi::fmuls_ppc(self->mY, scale), self->mZ = gabi::fmuls_ppc(self->mZ, scale), self->mW = gabi::fmuls_ppc(self->mW, scale);
}

VERIFY(0x0210FBE4, scaleVec4_0210FBE4);
