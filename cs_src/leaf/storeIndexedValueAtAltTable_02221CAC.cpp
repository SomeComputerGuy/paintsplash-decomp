#include "paintsplash.h"

struct IndexedValueTable02221CAC {
    u8 _pad0xE18[0xE18];
    be<u8> mBytes[0x100];
};

PAINTSPLASH_OFFSET(IndexedValueTable02221CAC, mBytes, 0xE18);

static void storeIndexedValueAtAltTable_02221CAC(IndexedValueTable02221CAC* self, s32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02221CAC, void, self, index, value);
    while (index >= 20000)
        index -= 20000;
    *gabi::at<be<u32>>(gabi::ea(self) + 0xE18u + (u32)index) = value;
}

VERIFY(0x02221CAC, storeIndexedValueAtAltTable_02221CAC);
