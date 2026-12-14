#include "paintsplash.h"

struct Source0263E508 {
    u8 _pad0x14[0x14];
    be<f32> mField0x14;
    u8 _pad0x18[0x14];
    be<f32> mField0x2C;
    u8 _pad0x30[0x14];
    be<f32> mField0x44;
};

struct Dest0263E508 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(Source0263E508, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Source0263E508, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Source0263E508, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Dest0263E508, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Dest0263E508, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Dest0263E508, mField0x8, 0x8);

static void copyThreeFloats_0263E508(Dest0263E508* dest, Source0263E508* source)
{
    PAINTSPLASH_FUNC(0x0263E508, void, dest, source);
    f32 value0x14 = source->mField0x14, value0x44 = source->mField0x44, value0x2C = source->mField0x2C;
    dest->mField0x4 = value0x44, dest->mField0x0 = value0x14, dest->mField0x8 = value0x2C;
}

VERIFY(0x0263E508, copyThreeFloats_0263E508);
