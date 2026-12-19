#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void initializeGlobalVector3IfUnset_02412A40()
{
    PAINTSPLASH_FUNC(0x02412A40, void);
    if (g_10130724.get() == 0u) {
        gabi::store<u32>(0x10130724u, 1u);
        gabi::store<f32>(0x1013072Cu, g_10043A10.get());
        gabi::store<f32>(0x10130728u, g_10043A08.get());
        gabi::store<f32>(0x10130730u, g_10043A08.get());
    }
}

VERIFY(0x02412A40, initializeGlobalVector3IfUnset_02412A40);
