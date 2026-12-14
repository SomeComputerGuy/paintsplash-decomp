#include "paintsplash.h"

struct Entry0235E034 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
};

PAINTSPLASH_OFFSET(Entry0235E034, mField0x4, 4);
PAINTSPLASH_OFFSET(Entry0235E034, mField0x8, 8);
PAINTSPLASH_OFFSET(Entry0235E034, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Entry0235E034, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Entry0235E034, mField0x14, 0x14);
PAINTSPLASH_SIZE(Entry0235E034, 0x18);

static void storeEntryFieldsAtIndex_0235E034(Entry0235E034* entries, u32 index, u32 value0x4, f32 valueF1, f32 valueF2, f32 valueF3)
{
    PAINTSPLASH_FUNC(0x0235E034, void, entries, index, value0x4, valueF1, valueF2, valueF3);
    Entry0235E034* entry = gabi::at<Entry0235E034>(gabi::ea(entries) + index * 0x14u);
    entry->mField0x4 = value0x4, entry->mField0xC = valueF3, entry->mField0x10 = valueF1, entry->mField0x8 = valueF3, entry->mField0x14 = valueF2;
}

VERIFY(0x0235E034, storeEntryFieldsAtIndex_0235E034);
