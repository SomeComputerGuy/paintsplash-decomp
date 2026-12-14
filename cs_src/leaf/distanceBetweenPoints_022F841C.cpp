#include "paintsplash.h"

struct PointPair022F841C {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
    be<f32> mField0x30;
    be<f32> mField0x34;
    be<f32> mField0x38;
};

PAINTSPLASH_OFFSET(PointPair022F841C, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(PointPair022F841C, mField0x30, 0x30);
PAINTSPLASH_OFFSET(PointPair022F841C, mField0x34, 0x34);
PAINTSPLASH_OFFSET(PointPair022F841C, mField0x38, 0x38);

static f32 distanceBetweenPoints_022F841C(PointPair022F841C* self)
{
    PAINTSPLASH_FUNC(0x022F841C, f32, self);
    f32 dx = gabi::fsubs_ppc(self->mField0x2C, self->mField0x34), dy = gabi::fsubs_ppc(self->mField0x30, self->mField0x38);
    return gabi::call<f32>(0x0274C924, gabi::fmadds(dx, dx, gabi::fmuls_ppc(dy, dy)));
}

VERIFY(0x022F841C, distanceBetweenPoints_022F841C);
