#include "paintsplash.h"

static void clearSbssGlobals_02743AAC()
{
    PAINTSPLASH_FUNC(0x02743AAC, void);
    gabi::store<u32>(0x1018D9C4u, 0u), gabi::store<u32>(0x1018D9C8u, 0u);
}

VERIFY(0x02743AAC, clearSbssGlobals_02743AAC);
