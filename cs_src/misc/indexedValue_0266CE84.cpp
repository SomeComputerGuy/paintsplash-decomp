#include "paintsplash.h"

struct IndexedEntry0266CE84 {
    u8 _padEntry[0x5c0];
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(IndexedEntry0266CE84, mValue, 0x5c0);

static u32 indexedValue0266CE84(u8* base, s32 index)
{
    PAINTSPLASH_FUNC(0x0266CE84, u32, base, index);
    if (index == -1) return 0;
    u32 rotated = ((u32)index << 2) | ((u32)index >> 30); u32 offset = rotated & 0xFFFFFFFCu; return gabi::at<IndexedEntry0266CE84>(gabi::ea(base) + offset)->mValue;
}

VERIFY(0x0266CE84, indexedValue0266CE84);
