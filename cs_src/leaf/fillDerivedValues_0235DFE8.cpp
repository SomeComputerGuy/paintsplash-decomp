#include "paintsplash.h"

struct DerivedDestination0235DFE8 {
    u8 _pad0x40[0x40];
    be<f32> mFirst0x40;
    be<f32> mSecond0x44;
    be<f32> mQuotient0x48;
    be<f32> mGlobal0x4C;
    be<u8> mCleared0x50;
    u8 _pad0x51[0x3];
    be<u32> mWord0x54;
    be<u32> mWord0x58;
    be<u32> mWord0x5C;
};

struct DerivedSource0235DFE8 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
};

PAINTSPLASH_OFFSET(DerivedDestination0235DFE8, mFirst0x40, 0x40);
PAINTSPLASH_OFFSET(DerivedDestination0235DFE8, mSecond0x44, 0x44);
PAINTSPLASH_OFFSET(DerivedDestination0235DFE8, mQuotient0x48, 0x48);
PAINTSPLASH_OFFSET(DerivedDestination0235DFE8, mGlobal0x4C, 0x4C);
PAINTSPLASH_OFFSET(DerivedDestination0235DFE8, mCleared0x50, 0x50);
PAINTSPLASH_OFFSET(DerivedDestination0235DFE8, mWord0x54, 0x54);
PAINTSPLASH_OFFSET(DerivedDestination0235DFE8, mWord0x58, 0x58);
PAINTSPLASH_OFFSET(DerivedDestination0235DFE8, mWord0x5C, 0x5C);

static void fillDerivedValues_0235DFE8(DerivedDestination0235DFE8* destination, DerivedSource0235DFE8* source)
{
    PAINTSPLASH_FUNC(0x0235DFE8, void, destination, source);
    f32 global = gabi::load<f32>(0x10039BB4u);
    destination->mWord0x54 = gabi::load<u32>(gabi::ea(source)),
    destination->mWord0x58 = gabi::load<u32>(gabi::ea(source) + 4u),
    destination->mWord0x5C = gabi::load<u32>(gabi::ea(source) + 8u),
    destination->mFirst0x40 = source->mFirst0x0,
    destination->mSecond0x44 = source->mSecond0x4,
    destination->mGlobal0x4C = global,
    destination->mCleared0x50 = 0,
    destination->mQuotient0x48 = gabi::fdivs_ppc(global, source->mThird0x8);
}

VERIFY(0x0235DFE8, fillDerivedValues_0235DFE8);
