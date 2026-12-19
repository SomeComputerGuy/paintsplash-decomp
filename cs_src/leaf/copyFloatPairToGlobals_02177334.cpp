#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyFloatPairToGlobals_02177334()
{
    PAINTSPLASH_FUNC(0x02177334, void);
    gabi::store<f32>(0x100D6A34u, g_1001CC58.get());
    gabi::store<f32>(0x100D6A3Cu, g_1001CC5C.get());
    gabi::store<f32>(0x100D6A38u, g_1001CC5C.get());
}

VERIFY(0x02177334, copyFloatPairToGlobals_02177334);
