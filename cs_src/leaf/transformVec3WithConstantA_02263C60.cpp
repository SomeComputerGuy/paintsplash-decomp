#include "paintsplash.h"

struct Vec3f02263C60 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Source02263C60 {
    u8 _pad0x288[0x288];
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    u8 _pad0xC8[0xC8];
    be<f32> mField0x35C;
};

PAINTSPLASH_OFFSET(Source02263C60, mX, 0x288);
PAINTSPLASH_OFFSET(Source02263C60, mField0x35C, 0x35C);

static void transformVec3WithConstantA02263C60(Vec3f02263C60* self, Source02263C60* src)
{
    PAINTSPLASH_FUNC(0x02263C60, void, self, src);
    self->mZ = src->mZ; self->mX = src->mX; self->mY = gabi::fmadds(src->mField0x35C, gabi::load<f32>(0x1002A630u), src->mY);
}

VERIFY(0x02263C60, transformVec3WithConstantA02263C60);
