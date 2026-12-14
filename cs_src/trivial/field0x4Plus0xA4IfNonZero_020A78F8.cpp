#include "paintsplash.h"

struct Object020A78F8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object020A78F8, mField0x4, 0x4);

static u32 field0x4Plus0xA4IfNonZero_020A78F8(Object020A78F8* self)
{
    PAINTSPLASH_FUNC(0x020A78F8, u32, self);
    u32 value = self->mField0x4;
    return value ? value + 0xA4u : 0u;
}

VERIFY(0x020A78F8, field0x4Plus0xA4IfNonZero_020A78F8);
