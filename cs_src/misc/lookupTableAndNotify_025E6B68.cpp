#include "paintsplash.h"

struct Entry025E6B68 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct Object025E6B68 {
    u8 _pad0x8[0x8];
    gptr<Entry025E6B68> mEntry0x8;
    u8 _pad0xAC[0xA0];
    be<u32> mIndex0xAC;
};

PAINTSPLASH_OFFSET(Entry025E6B68, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object025E6B68, mEntry0x8, 0x8);
PAINTSPLASH_OFFSET(Object025E6B68, mIndex0xAC, 0xAC);

static u32 lookupTableAndNotify_025E6B68(Object025E6B68* self)
{
    PAINTSPLASH_FUNC(0x025E6B68, u32, self);
    Entry025E6B68* entry = self->mEntry0x8.get();
    if (entry != nullptr) {
        u32 tableValue = gabi::load<u32>(0x1008AB1Cu + self->mIndex0xAC * 0x30u);
        gabi::call<u32>(0x0235846C, entry->mField0x78.get(), 0u, tableValue, 0u);
    }
    return gabi::call<u32>(0x025E6B38, self);
}

VERIFY(0x025E6B68, lookupTableAndNotify_025E6B68);
