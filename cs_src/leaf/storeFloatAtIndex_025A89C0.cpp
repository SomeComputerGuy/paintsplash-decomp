#include "paintsplash.h"

struct Entry025A89C0 {
    u8 _pad0x48[0x48];
    be<f32> mValue0x48;
};

struct Object025A89C0 {
    u8 _pad0x48[0x48];
    gptr<Entry025A89C0> mEntries0x48;
    gptr<Entry025A89C0> mEntries0x4C;
    u8 _pad0x120[0xD0];
    be<s32> mCount0x120;
};

PAINTSPLASH_OFFSET(Entry025A89C0, mValue0x48, 0x48);
PAINTSPLASH_OFFSET(Object025A89C0, mEntries0x48, 0x48);
PAINTSPLASH_OFFSET(Object025A89C0, mEntries0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object025A89C0, mCount0x120, 0x120);

static void storeFloatAtIndex_025A89C0(Object025A89C0* self, s32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x025A89C0, void, self, index, value);
    if (!(index < self->mCount0x120)) {
        return;
    }
    gabi::at<Entry025A89C0>(gabi::ea(self->mEntries0x48.get()) + ((u32)index * 0x68u))->mValue0x48 = value; gabi::at<Entry025A89C0>(gabi::ea(self->mEntries0x4C.get()) + ((u32)index * 0x68u))->mValue0x48 = value;
}

VERIFY(0x025A89C0, storeFloatAtIndex_025A89C0);
