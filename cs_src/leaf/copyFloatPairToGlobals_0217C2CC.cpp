#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyFloatPairToGlobals_0217C2CC()
{
    PAINTSPLASH_FUNC(0x0217C2CC, void);
    gabi::store<f32>(0x100D6A80u, g_1001D548.get());
    gabi::store<f32>(0x100D6A88u, g_1001D510.get());
    gabi::store<f32>(0x100D6A84u, g_1001D510.get());
}

VERIFY(0x0217C2CC, copyFloatPairToGlobals_0217C2CC);
