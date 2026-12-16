#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0232A3BC);

static u32 initializeWithGlobals_0232A3BC(Object0232A3BC* self)
{
    PAINTSPLASH_FUNC(0x0232A3BC, u32, self);
    u32 result = gabi::call<u32>(0x02326BE0, self);
    if ((s32)result != 0) {
        return result;
    }
    return gabi::call<u32>(0x0232680C, self, 0x1003815Cu);
}

VERIFY(0x0232A3BC, initializeWithGlobals_0232A3BC);
