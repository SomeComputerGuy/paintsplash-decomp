#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyFloatPairToGlobals_021780F0()
{
    PAINTSPLASH_FUNC(0x021780F0, void);
    gabi::store<f32>(0x100D6A40u, g_1001CD5C.get());
    gabi::store<f32>(0x100D6A48u, g_1001CD60.get());
    gabi::store<f32>(0x100D6A44u, g_1001CD60.get());
}

VERIFY(0x021780F0, copyFloatPairToGlobals_021780F0);
