#include "paintsplash.h"

struct IndexedEntry02587D20 {
    u8 _pad0x2C[0x2C];
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(IndexedEntry02587D20, mValue, 0x2C);

struct SingletonTarget02587D20 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget02587D20, mField0x14, 0x14);

static void storeIndexedGlobalValue_02587D20(u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02587D20, void, index, value);
    u32 offset = (((index << 2) | (index >> 30)) & 0xFFFFFFFCu);
    IndexedEntry02587D20* entry = gabi::at<IndexedEntry02587D20>(gabi::load<u32>(0x100B5F7Cu) + offset);
    entry->mValue = value;
    SingletonTarget02587D20* target = gabi::call<SingletonTarget02587D20*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    target->mField0x14 = 1u;
}

VERIFY(0x02587D20, storeIndexedGlobalValue_02587D20);
