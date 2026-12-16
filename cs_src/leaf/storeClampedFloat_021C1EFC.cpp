#include "paintsplash.h"

struct Self021C1EFC {
    u8 _pad0x2C64[0x2C64];
    be<f32> mValue0x2C64;
};

PAINTSPLASH_OFFSET(Self021C1EFC, mValue0x2C64, 0x2C64);

static void storeClampedFloat_021C1EFC(Self021C1EFC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x021C1EFC, void, self, value);
    f32 low = gabi::load<f32>(0x10021374u);
    f32 result;
    if (value < low) {
        result = low;
    } else {
        f32 high = gabi::load<f32>(0x10021370u);
        result = high < value ? high : value;
    }
    self->mValue0x2C64 = result;
}

VERIFY(0x021C1EFC, storeClampedFloat_021C1EFC);
