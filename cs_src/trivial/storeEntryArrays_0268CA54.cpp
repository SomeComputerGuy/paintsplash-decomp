#include "paintsplash.h"

PAINTSPLASH_OPAQUE(BaseObject0268CA54);

static void storeEntryArrays_0268CA54(BaseObject0268CA54* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0268CA54, void, self, value);
    u32 baseAddress = gabi::ea(self) + 0x124C0u;
    for (u32 index = 0; index < 6; index += 1) {
        u32 entryAddress = baseAddress + index * 4u;
        gabi::store<u32>(entryAddress + 0x40u, 0x20u), gabi::store<u32>(entryAddress + 0x10u, 0x40u);
    }
    u32 lastEntryAddress = baseAddress;
    gabi::store<u32>(lastEntryAddress + 4u, value << 1), gabi::store<u32>(lastEntryAddress + 0xCu, 0x28u), gabi::store<u32>(lastEntryAddress + 8u, 0u);
}

VERIFY(0x0268CA54, storeEntryArrays_0268CA54);
