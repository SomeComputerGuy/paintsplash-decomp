#include "paintsplash.h"
#include "Class_0263FDB8.h"

struct Vec0263FBE8 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Vec0263FBE8, mZ0x8, 0x8);

static void storeShiftedVecFields_0263FBE8(Class_0263FDB8* self, Vec0263FBE8* source, u32 value)
{
    PAINTSPLASH_FUNC(0x0263FBE8, void, self, source, value);
    f32 z = source->mZ0x8, shiftedY = gabi::fadds_ppc(source->mY0x4, gabi::load<f32>((0x10093294u >> 1) << 1)), x = source->mX0x0;
    self->field_0x74 = (u8)value; self->field_0x70 = z; self->field_0x6C = shiftedY; self->field_0x68 = x;
}

VERIFY(0x0263FBE8, storeShiftedVecFields_0263FBE8);
