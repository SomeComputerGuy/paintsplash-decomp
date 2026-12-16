#include "paintsplash.h"

struct Vec4f_021102CC {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

static void scaleVec4_021102CC(Vec4f_021102CC* out, const Vec4f_021102CC* input, f32 scale)
{
    PAINTSPLASH_FUNC(0x021102CC, void, out, input, scale);
    f32 x = input->mX, y = input->mY, z = input->mZ, w = input->mW;
    out->mX = x * scale, out->mY = y * scale, out->mZ = z * scale, out->mW = w * scale;
}

VERIFY(0x021102CC, scaleVec4_021102CC);
