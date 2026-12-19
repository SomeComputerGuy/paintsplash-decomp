#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyFloatPairToGlobals_02179D80()
{
    PAINTSPLASH_FUNC(0x02179D80, void);
    gabi::store<f32>(0x100D6A68u, g_1001D140.get());
    gabi::store<f32>(0x100D6A70u, g_1001D144.get());
    gabi::store<f32>(0x100D6A6Cu, g_1001D144.get());
}

VERIFY(0x02179D80, copyFloatPairToGlobals_02179D80);
