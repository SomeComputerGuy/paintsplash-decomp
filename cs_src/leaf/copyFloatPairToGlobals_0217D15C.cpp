#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyFloatPairToGlobals_0217D15C()
{
    PAINTSPLASH_FUNC(0x0217D15C, void);
    gabi::store<f32>(0x100D6A8Cu, g_1001D65C.get());
    gabi::store<f32>(0x100D6A94u, g_1001D660.get());
    gabi::store<f32>(0x100D6A90u, g_1001D660.get());
}

VERIFY(0x0217D15C, copyFloatPairToGlobals_0217D15C);
