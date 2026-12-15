#include "paintsplash.h"

struct Object020A7280 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object020A7280, mField0x4, 0x4);

static u32 checkAndCall_020A7280(Object020A7280* self)
{
    PAINTSPLASH_FUNC(0x020A7280, u32, self);
    if (gabi::call<u32>(0x020A71DC, self) != 0u)
        return 0u;
    if (self->mField0x4 != 0u)
        return 1u;
    return gabi::call<u32>(0x020A6734, self);
}

VERIFY(0x020A7280, checkAndCall_020A7280);
