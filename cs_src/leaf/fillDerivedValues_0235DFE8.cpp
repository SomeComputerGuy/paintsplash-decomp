#include "paintsplash.h"
#include "Class_0235DA00.h"
#include "g_globals.h"

struct DerivedSource0235DFE8 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
};

static void fillDerivedValues_0235DFE8(Class_0235DA00* destination, DerivedSource0235DFE8* source)
{
    PAINTSPLASH_FUNC(0x0235DFE8, void, destination, source);
    f32 global = g_10039BB4.get();
    destination->field_0x54 = gabi::load<u32>(gabi::ea(source)),
    destination->field_0x58 = gabi::load<u32>(gabi::ea(source) + 4u),
    destination->field_0x5C = gabi::load<u32>(gabi::ea(source) + 8u),
    destination->mFirst0x40 = source->mFirst0x0,
    destination->mSecond0x44 = source->mSecond0x4,
    destination->mGlobal0x4C = global,
    destination->mCleared0x50 = 0,
    destination->mQuotient0x48 = gabi::fdivs_ppc(global, source->mThird0x8);
}

VERIFY(0x0235DFE8, fillDerivedValues_0235DFE8);
