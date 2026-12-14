#include "paintsplash.h"

struct IndexedEntry02666BB4 {
    u8 _padEntry[0x150];
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(IndexedEntry02666BB4, mValue, 0x150);

static u32 indexedValue02666BB4(u8* base, s32 index)
{
    PAINTSPLASH_FUNC(0x02666BB4, u32, base, index);
    if (index == -1) return 0;
    u32 rotated = ((u32)index << 2) | ((u32)index >> 30); u32 offset = rotated & 0xFFFFFFFCu; return gabi::at<IndexedEntry02666BB4>(gabi::ea(base) + offset)->mValue;
}

VERIFY(0x02666BB4, indexedValue02666BB4);
