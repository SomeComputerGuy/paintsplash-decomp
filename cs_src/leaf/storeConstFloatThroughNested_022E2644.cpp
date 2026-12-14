#include "paintsplash.h"

struct FloatField022E2644Target {
    u8 _pad0xB4C[0xB4C];
    be<f32> mField0xB4C;
};

PAINTSPLASH_OFFSET(FloatField022E2644Target, mField0xB4C, 0xB4C);

struct Object022E2644 {
    be<u32> mNested0x0;
};

PAINTSPLASH_OFFSET(Object022E2644, mNested0x0, 0);

static void storeConstFloatThroughNested_022E2644(Object022E2644* self)
{
    PAINTSPLASH_FUNC(0x022E2644, void, self);
    u32 nested = self->mNested0x0;
    gabi::at<FloatField022E2644Target>(nested)->mField0xB4C = gabi::load<f32>(0x10033B7Cu);
}

VERIFY(0x022E2644, storeConstFloatThroughNested_022E2644);
