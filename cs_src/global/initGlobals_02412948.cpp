#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void initGlobals_02412948()
{
    PAINTSPLASH_FUNC(0x02412948, void);
    if (g_101306E4.get() == 0) {
        f32 value = g_10043A08.get();
        gabi::store<u32>(0x101306E4u, 1u);
        gabi::store<f32>(0x101306E8u, value);
        gabi::store<f32>(0x101306F0u, value);
        gabi::store<f32>(0x101306ECu, value);
    }
}

VERIFY(0x02412948, initGlobals_02412948);
