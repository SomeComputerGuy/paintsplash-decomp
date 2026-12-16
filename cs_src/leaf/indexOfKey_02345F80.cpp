#include "paintsplash.h"
struct Obj02345F80 { u8 _p0[0x4]; gptr<void> mEntries; u8 _p8[0xC]; be<u32> mCount; };
PAINTSPLASH_OFFSET(Obj02345F80, mEntries, 0x4);
PAINTSPLASH_OFFSET(Obj02345F80, mCount, 0x14);
static u32 indexOfKey_02345F80(Obj02345F80* self, u32 key)
{
    PAINTSPLASH_FUNC(0x02345F80, u32, self, key);
    u32 count = self->mCount.get();
    if (count == 0) { return 0xFFFFFFFFu; }
    u32 base = gabi::ea(self->mEntries.get());
    base -= 8;
    for (u32 i = 0; i < count; i++) {
        if (*gabi::at<be<u32>>(base + 0xCu + i * 8) == key) { return i; }
    }
    return 0xFFFFFFFFu;
}
VERIFY(0x02345F80, indexOfKey_02345F80);
