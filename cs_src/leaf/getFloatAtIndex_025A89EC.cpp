#include "paintsplash.h"
#include "g_globals.h"

struct Entry025A89EC {
    u8 _pad0x48[0x48];
    be<f32> mValue0x48;
};

struct Object025A89EC {
    u8 _pad0x48[0x48];
    gptr<Entry025A89EC> mEntries0x48;
    u8 _pad0x120[0xD4];
    be<s32> mCount0x120;
};

PAINTSPLASH_OFFSET(Entry025A89EC, mValue0x48, 0x48);
PAINTSPLASH_OFFSET(Object025A89EC, mEntries0x48, 0x48);
PAINTSPLASH_OFFSET(Object025A89EC, mCount0x120, 0x120);

static f32 getFloatAtIndex_025A89EC(Object025A89EC* self, s32 index)
{
    PAINTSPLASH_FUNC(0x025A89EC, f32, self, index);
    if (index < self->mCount0x120) {
        Entry025A89EC* entry = gabi::at<Entry025A89EC>(gabi::ea(self->mEntries0x48.get()) + ((u32)index * 0x68u));
        return entry->mValue0x48;
    }
    return g_10087668.get();
}

VERIFY(0x025A89EC, getFloatAtIndex_025A89EC);
