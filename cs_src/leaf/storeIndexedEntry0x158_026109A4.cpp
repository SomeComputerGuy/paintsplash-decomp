#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026109A4);

struct Entry026109A4 {
    be<u32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_SIZE(Entry026109A4, 0x10);

static void storeIndexedEntry0x158_026109A4(Object026109A4* self, u32 index, u32 value, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x026109A4, void, self, index, value, x, y, z);
    Entry026109A4* entry = gabi::at<Entry026109A4>(gabi::ea(self) + ((index & 0x0FFFFFFFu) << 4) + 0x158u);
    entry->mField0x0 = value, entry->mField0x4 = x, entry->mField0x8 = y, entry->mField0xC = z;
}

VERIFY(0x026109A4, storeIndexedEntry0x158_026109A4);
