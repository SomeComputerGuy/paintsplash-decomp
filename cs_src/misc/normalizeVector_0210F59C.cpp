#include "paintsplash.h"

struct Vec0210F59C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec0210F59C, mX, 0);
PAINTSPLASH_OFFSET(Vec0210F59C, mY, 4);
PAINTSPLASH_OFFSET(Vec0210F59C, mZ, 8);

static Vec0210F59C* normalizeVector_0210F59C(Vec0210F59C* self)
{
    PAINTSPLASH_FUNC(0x0210F59C, Vec0210F59C*, self);
    f32 x = self->mX, y = self->mY, z = self->mZ, lengthSquared = gabi::fmuls_ppc(y, y);
    lengthSquared = gabi::fmadds(x, x, lengthSquared);
    f32 lengthSum = gabi::fmadds(z, z, lengthSquared);
    f32 length = gabi::call<f32>(0x0274C924, lengthSum);
    f32 scale = gabi::fdivs_ppc(gabi::load<f32>((0x1001395Cu & ~3u)), length);
    return (self->mX = gabi::fmuls_ppc((f32)self->mX, scale), self->mY = gabi::fmuls_ppc((f32)self->mY, scale), self->mZ = gabi::fmuls_ppc((f32)self->mZ, scale), self);
}

VERIFY(0x0210F59C, normalizeVector_0210F59C);
