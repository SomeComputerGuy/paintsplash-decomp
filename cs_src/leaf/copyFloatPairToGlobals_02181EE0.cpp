#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyFloatPairToGlobals_02181EE0()
{
    PAINTSPLASH_FUNC(0x02181EE0, void);
    gabi::store<f32>(0x100D6A98u, g_1001DBF0.get());
    gabi::store<f32>(0x100D6AA0u, g_1001DBF4.get());
    gabi::store<f32>(0x100D6A9Cu, g_1001DBF4.get());
}

VERIFY(0x02181EE0, copyFloatPairToGlobals_02181EE0);
