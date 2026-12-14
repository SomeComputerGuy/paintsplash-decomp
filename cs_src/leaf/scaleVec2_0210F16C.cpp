#include "paintsplash.h"

struct Vec2_0210F16C {
    be<f32> mX;
    be<f32> mY;
};

PAINTSPLASH_SIZE(Vec2_0210F16C, 0x8);

static void scaleVec2_0210F16C(Vec2_0210F16C* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x0210F16C, void, self, divisor);
    f32 scale = gabi::fdivs_ppc(gabi::load<f32>(0x1001395Cu), divisor);
    self->mX = gabi::fmuls_ppc(self->mX, scale), self->mY = gabi::fmuls_ppc(self->mY, scale);
}

VERIFY(0x0210F16C, scaleVec2_0210F16C);
