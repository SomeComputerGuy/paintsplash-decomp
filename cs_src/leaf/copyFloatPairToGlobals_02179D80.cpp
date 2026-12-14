#include "paintsplash.h"

static void copyFloatPairToGlobals_02179D80()
{
    PAINTSPLASH_FUNC(0x02179D80, void);
    gabi::store<f32>(0x100D6A68u, gabi::load<f32>(0x1001D140u));
    gabi::store<f32>(0x100D6A70u, gabi::load<f32>(0x1001D144u));
    gabi::store<f32>(0x100D6A6Cu, gabi::load<f32>(0x1001D144u));
}

VERIFY(0x02179D80, copyFloatPairToGlobals_02179D80);
