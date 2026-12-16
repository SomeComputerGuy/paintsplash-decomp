#include "paintsplash.h"

struct Entry024384E0 {
    u8 _pad0x0C[0x0C];
    be<s32> mField0x0C;
    u8 _pad0x10[0x2C];
    be<s32> mField0x3C;
};

PAINTSPLASH_OFFSET(Entry024384E0, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Entry024384E0, mField0x3C, 0x3C);

static u32 checkEntry024384E0(Entry024384E0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x024384E0, u32, self, index);
    Entry024384E0* entry = gabi::at<Entry024384E0>(gabi::ea(self) + index * 4u);
    return entry->mField0x3C != 0 && entry->mField0x0C != 0 ? 1u : 0u;
}

VERIFY(0x024384E0, checkEntry024384E0);
