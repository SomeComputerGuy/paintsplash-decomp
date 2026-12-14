#include "paintsplash.h"

static void copyFloatPairToGlobals_0217C2CC()
{
    PAINTSPLASH_FUNC(0x0217C2CC, void);
    gabi::store<f32>(0x100D6A80u, gabi::load<f32>(0x1001D548u));
    gabi::store<f32>(0x100D6A88u, gabi::load<f32>(0x1001D510u));
    gabi::store<f32>(0x100D6A84u, gabi::load<f32>(0x1001D510u));
}

VERIFY(0x0217C2CC, copyFloatPairToGlobals_0217C2CC);
