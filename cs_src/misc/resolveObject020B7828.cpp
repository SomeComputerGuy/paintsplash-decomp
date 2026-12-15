#include "paintsplash.h"

struct Object020B7828 {
    be<u8> mField0x0;
    u8 _pad0x1[3];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object020B7828, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object020B7828, mField0x4, 0x4);

static u32 resolveObject020B7828(Object020B7828* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x020B7828, u32, self, argument);
    u32 resolved = gabi::call<u32>(0x020ACB68, self->mField0x4.get() + 8u);
    if (resolved != 0) {
        return gabi::call<u32>(0x020F9484, resolved, argument);
    }
    self->mField0x0 = 1;
    return 0;
}

VERIFY(0x020B7828, resolveObject020B7828);
