#include "paintsplash.h"

struct IndexedEntry02587D64 {
    u8 _pad0x2C[0x2C];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(IndexedEntry02587D64, mValue, 0x2C);

struct SingletonTarget02587D64 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget02587D64, mField0x14, 0x14);

static void storeIndexedGlobalFloat_02587D64(u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x02587D64, void, index, value);
    u32 offset = (((index << 2) | (index >> 30)) & 0xFFFFFFFCu);
    IndexedEntry02587D64* entry = gabi::at<IndexedEntry02587D64>(gabi::load<u32>(0x100B5F7Cu) + offset);
    entry->mValue = value;
    SingletonTarget02587D64* target = gabi::call<SingletonTarget02587D64*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    target->mField0x14 = 1u;
}

VERIFY(0x02587D64, storeIndexedGlobalFloat_02587D64);
