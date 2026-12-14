#include "paintsplash.h"

struct IndexedEntry0266BA10 {
    u8 _padEntry[0x3fc0];
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(IndexedEntry0266BA10, mValue, 0x3fc0);

static u32 indexedValue0266BA10(u8* base, s32 index)
{
    PAINTSPLASH_FUNC(0x0266BA10, u32, base, index);
    if (index == -1) return 0;
    u32 rotated = ((u32)index << 2) | ((u32)index >> 30); u32 offset = rotated & 0xFFFFFFFCu; return gabi::at<IndexedEntry0266BA10>(gabi::ea(base) + offset)->mValue;
}

VERIFY(0x0266BA10, indexedValue0266BA10);
