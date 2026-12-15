#include "paintsplash.h"

static void initGlobals_02412948()
{
    PAINTSPLASH_FUNC(0x02412948, void);
    if (gabi::load<u32>(0x101306E4u) == 0) {
        f32 value = gabi::load<f32>(0x10043A08u);
        gabi::store<u32>(0x101306E4u, 1u);
        gabi::store<f32>(0x101306E8u, value);
        gabi::store<f32>(0x101306F0u, value);
        gabi::store<f32>(0x101306ECu, value);
    }
}

VERIFY(0x02412948, initGlobals_02412948);
