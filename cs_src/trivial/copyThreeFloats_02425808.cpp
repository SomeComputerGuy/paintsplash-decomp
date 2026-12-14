#include "paintsplash.h"

struct Source02425808 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
    u8 _pad0x28[0x14];
    be<f32> mField0x28;
    u8 _pad0x40[0x14];
    be<f32> mField0x40;
};

struct Destination02425808 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(Source02425808, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Source02425808, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Source02425808, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Destination02425808, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Destination02425808, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Destination02425808, mField0x8, 0x8);

static void copyThreeFloats_02425808(Destination02425808* destination, Source02425808* source)
{
    PAINTSPLASH_FUNC(0x02425808, void, destination, source);
    f32 field0x10 = source->mField0x10, field0x28 = source->mField0x28, field0x40 = source->mField0x40;
    destination->mField0x4 = field0x28, destination->mField0x0 = field0x10, destination->mField0x8 = field0x40;
}

VERIFY(0x02425808, copyThreeFloats_02425808);
