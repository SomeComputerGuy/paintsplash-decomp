#include "paintsplash.h"

struct Vec3_0210F4BC {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(Vec3_0210F4BC, 0xC);

static void scaleVec3_0210F4BC(Vec3_0210F4BC* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x0210F4BC, void, self, divisor);
    f32 scale = gabi::fdivs_ppc(gabi::load<f32>(0x1001395Cu), divisor);
    self->mX = gabi::fmuls_ppc(self->mX, scale), self->mY = gabi::fmuls_ppc(self->mY, scale), self->mZ = gabi::fmuls_ppc(self->mZ, scale);
}

VERIFY(0x0210F4BC, scaleVec3_0210F4BC);
