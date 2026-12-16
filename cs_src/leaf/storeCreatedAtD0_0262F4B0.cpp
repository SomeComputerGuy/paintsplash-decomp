#include "paintsplash.h"

struct Self0262F4B0 {
    u8 _pad0xB4[0xB4];
    be<u32> mField0xB4;
    u8 _pad0xB8[0x18];
    be<u32> mField0xD0;
};

PAINTSPLASH_OFFSET(Self0262F4B0, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Self0262F4B0, mField0xD0, 0xD0);

static u32 storeCreatedAtD0_0262F4B0(Self0262F4B0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0262F4B0, u32, self, value);
    u32 created = gabi::call<u32>(0x02387ACCu, value, 0u);
    (self->mField0xD0 = created, self->mField0xB4 = 1);
    return created;
}

VERIFY(0x0262F4B0, storeCreatedAtD0_0262F4B0);
