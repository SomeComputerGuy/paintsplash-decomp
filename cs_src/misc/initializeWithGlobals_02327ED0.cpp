#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02327ED0);

static u32 initializeWithGlobals_02327ED0(Object02327ED0* self)
{
    PAINTSPLASH_FUNC(0x02327ED0, u32, self);
    u32 result = gabi::call<u32>(0x02326BE0, self);
    if ((s32)result != 0) {
        return result;
    }
    return gabi::call<u32>(0x0232680C, self, 0x100380DCu);
}

VERIFY(0x02327ED0, initializeWithGlobals_02327ED0);
