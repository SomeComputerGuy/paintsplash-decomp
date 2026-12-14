#include "paintsplash.h"

struct Vec4_021101BC {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(Vec4_021101BC, mW, 0xC);

static void scaleVec4InPlace_021101BC(Vec4_021101BC* self, f32 scale)
{
    PAINTSPLASH_FUNC(0x021101BC, void, self, scale);
    f32 scaledX = gabi::fmuls_ppc(self->mX, scale); f32 scaledY = gabi::fmuls_ppc(self->mY, scale); f32 scaledZ = gabi::fmuls_ppc(self->mZ, scale); f32 scaledW = gabi::fmuls_ppc(self->mW, scale);
    self->mX = scaledX; self->mY = scaledY; self->mZ = scaledZ; self->mW = scaledW;
}

VERIFY(0x021101BC, scaleVec4InPlace_021101BC);
