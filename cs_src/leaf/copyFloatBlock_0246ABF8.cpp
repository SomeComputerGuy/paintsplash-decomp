#include "paintsplash.h"

struct FloatSource0246ABF8 {
    be<f32> mFloat0x0;
    be<f32> mFloat0x4;
    be<f32> mFloat0x8;
    be<f32> mFloat0xC;
    be<f32> mFloat0x10;
    be<f32> mFloat0x14;
    be<f32> mFloat0x18;
    be<f32> mFloat0x1C;
    be<f32> mFloat0x20;
};

struct FloatDestination0246ABF8 {
    be<f32> mFloat0x0;
    be<f32> mFloat0x4;
    be<f32> mFloat0x8;
    u8 _pad0xC[0x4];
    be<f32> mFloat0x10;
    be<f32> mFloat0x14;
    be<f32> mFloat0x18;
    u8 _pad0x1C[0x4];
    be<f32> mFloat0x20;
    be<f32> mFloat0x24;
    be<f32> mFloat0x28;
};

PAINTSPLASH_OFFSET(FloatDestination0246ABF8, mFloat0x20, 0x20);
PAINTSPLASH_OFFSET(FloatDestination0246ABF8, mFloat0x24, 0x24);
PAINTSPLASH_OFFSET(FloatDestination0246ABF8, mFloat0x28, 0x28);

static void copyFloatBlock_0246ABF8(FloatDestination0246ABF8* destination, FloatSource0246ABF8* source)
{
    PAINTSPLASH_FUNC(0x0246ABF8, void, destination, source);
    destination->mFloat0x0 = source->mFloat0x0,
    destination->mFloat0x4 = source->mFloat0x4,
    destination->mFloat0x8 = source->mFloat0x8,
    destination->mFloat0x10 = source->mFloat0xC,
    destination->mFloat0x14 = source->mFloat0x10,
    destination->mFloat0x18 = source->mFloat0x14,
    destination->mFloat0x20 = source->mFloat0x18,
    destination->mFloat0x24 = source->mFloat0x1C,
    destination->mFloat0x28 = source->mFloat0x20;
}

VERIFY(0x0246ABF8, copyFloatBlock_0246ABF8);
