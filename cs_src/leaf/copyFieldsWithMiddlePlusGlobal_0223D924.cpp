#include "paintsplash.h"

struct Destination0223D924 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(Destination0223D924, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Destination0223D924, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Destination0223D924, mField0x8, 0x8);

struct Source0223D924 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Source0223D924, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source0223D924, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Source0223D924, mField0xC, 0xC);

static void copyFieldsWithMiddlePlusGlobal_0223D924(Destination0223D924* destination, Source0223D924* source)
{
    PAINTSPLASH_FUNC(0x0223D924, void, destination, source);
    f32 field0x8 = source->mField0x8;
    f32 shiftedField0x8 = gabi::fadds_ppc(field0x8, gabi::load<f32>(0x10028BC0u)), field0x4 = source->mField0x4, field0xC = source->mField0xC;
    destination->mField0x0 = field0x4, destination->mField0x8 = field0xC,
    destination->mField0x4 = shiftedField0x8;
}

VERIFY(0x0223D924, copyFieldsWithMiddlePlusGlobal_0223D924);
