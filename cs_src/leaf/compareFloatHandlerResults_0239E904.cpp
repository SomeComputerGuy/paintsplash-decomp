#include "paintsplash.h"

static void compareFloatHandlerResults_0239E904(u32 arg)
{
    PAINTSPLASH_FUNC(0x0239E904, void, arg);
    f32 first = gabi::call<f32>(0x0239E8B0, arg);
    f32 second = gabi::call<f32>(0x0239E690, arg);
    f32 difference = gabi::fsubs_ppc(second, first);
    (void)difference;
}

VERIFY(0x0239E904, compareFloatHandlerResults_0239E904);
