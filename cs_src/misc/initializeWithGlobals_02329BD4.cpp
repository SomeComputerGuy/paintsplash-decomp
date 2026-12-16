#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02329BD4);

static u32 initializeWithGlobals_02329BD4(Object02329BD4* self)
{
    PAINTSPLASH_FUNC(0x02329BD4, u32, self);
    u32 result = gabi::call<u32>(0x02326BE0, self);
    if ((s32)result != 0) {
        return result;
    }
    return gabi::call<u32>(0x0232680C, self, 0x10038148u);
}

VERIFY(0x02329BD4, initializeWithGlobals_02329BD4);
