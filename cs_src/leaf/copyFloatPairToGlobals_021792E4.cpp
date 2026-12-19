#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyFloatPairToGlobals_021792E4()
{
    PAINTSPLASH_FUNC(0x021792E4, void);
    gabi::store<f32>(0x100D6A5Cu, g_1001D038.get());
    gabi::store<f32>(0x100D6A64u, g_1001D03C.get());
    gabi::store<f32>(0x100D6A60u, g_1001D03C.get());
}

VERIFY(0x021792E4, copyFloatPairToGlobals_021792E4);
