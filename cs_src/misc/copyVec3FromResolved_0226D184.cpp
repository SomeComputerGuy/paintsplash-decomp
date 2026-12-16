#include "paintsplash.h"

struct Vec3Source0226D184 {
    u8 _pad0x0C[0x0C];
    be<f32> mField0x0C;
    u8 _pad0x10[0x0C];
    be<f32> mField0x1C;
    u8 _pad0x20[0x0C];
    be<f32> mField0x2C;
};

PAINTSPLASH_OFFSET(Vec3Source0226D184, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Vec3Source0226D184, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vec3Source0226D184, mField0x2C, 0x2C);

struct Vec3Dest0226D184 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

static void copyVec3FromResolved_0226D184(Vec3Dest0226D184* self, Vec3Source0226D184* source)
{
    PAINTSPLASH_FUNC(0x0226D184, void, self, source);
    Vec3Source0226D184* resolved = gabi::call<Vec3Source0226D184*>(0x0226CD40u, source);
    self->mX = resolved->mField0x0C, self->mY = resolved->mField0x1C, self->mZ = resolved->mField0x2C;
}

VERIFY(0x0226D184, copyVec3FromResolved_0226D184);
