#include "paintsplash.h"

static void copyPairIntoObject_02263E64(u32 object, u32 source)
{
    PAINTSPLASH_FUNC(0x02263E64, void, object, source);
    u32 current = gabi::load<u32>(object + 0x670u), notifyTarget = gabi::load<u32>(0x100B5F28u);
    if (current != 0u) {
        u32 limit = gabi::load<u32>(object + 0x674u);
        if (gabi::load<u32>(current + 8u) == limit) {
            gabi::call<void>(0x02230094, notifyTarget, current);
        }
    }
    gabi::store<u32>(object + 0x670u, gabi::load<u32>(source));
    gabi::store<u32>(object + 0x674u, gabi::load<u32>(source + 4u));
}

VERIFY(0x02263E64, copyPairIntoObject_02263E64);
