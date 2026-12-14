#include "paintsplash.h"

static void initializeGlobalVector3IfUnset_02412A40()
{
    PAINTSPLASH_FUNC(0x02412A40, void);
    if (gabi::load<u32>(0x10130724u) == 0u) {
        gabi::store<u32>(0x10130724u, 1u);
        gabi::store<f32>(0x1013072Cu, gabi::load<f32>(0x10043A10u));
        gabi::store<f32>(0x10130728u, gabi::load<f32>(0x10043A08u));
        gabi::store<f32>(0x10130730u, gabi::load<f32>(0x10043A08u));
    }
}

VERIFY(0x02412A40, initializeGlobalVector3IfUnset_02412A40);
