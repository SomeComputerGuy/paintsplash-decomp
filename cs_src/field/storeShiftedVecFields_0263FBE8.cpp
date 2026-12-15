#include "paintsplash.h"

struct Vec0263FBE8 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

struct Target0263FBE8 {
    u8 _pad0x68[0x68];
    be<f32> mField0x68;
    be<f32> mField0x6C;
    be<f32> mField0x70;
    be<u8> mField0x74;
};

PAINTSPLASH_OFFSET(Vec0263FBE8, mZ0x8, 0x8);
PAINTSPLASH_OFFSET(Target0263FBE8, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Target0263FBE8, mField0x74, 0x74);

static void storeShiftedVecFields_0263FBE8(Target0263FBE8* self, Vec0263FBE8* source, u32 value)
{
    PAINTSPLASH_FUNC(0x0263FBE8, void, self, source, value);
    f32 z = source->mZ0x8, shiftedY = gabi::fadds_ppc(source->mY0x4, gabi::load<f32>((0x10093294u >> 1) << 1)), x = source->mX0x0;
    self->mField0x74 = (u8)value; self->mField0x70 = z; self->mField0x6C = shiftedY; self->mField0x68 = x;
}

VERIFY(0x0263FBE8, storeShiftedVecFields_0263FBE8);
