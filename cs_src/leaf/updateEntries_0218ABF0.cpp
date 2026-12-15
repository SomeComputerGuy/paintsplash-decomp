#include "paintsplash.h"

struct Entry0218ABF0 {
    be<f32> mField0x00;
    be<f32> mField0x04;
    be<f32> mField0x08;
    be<f32> mField0x0C;
    be<f32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_SIZE(Entry0218ABF0, 0x18);

static void updateEntries0218ABF0(void* self)
{
    PAINTSPLASH_FUNC(0x0218ABF0, void, self);
    f32 threshold, replacement;
    be<u32>* indices;
    Entry0218ABF0* entries;
    Entry0218ABF0* entry;
    f32 value;
    threshold = *gabi::at<be<f32>>(0x1001DCA0u), replacement = *gabi::at<be<f32>>(0x1001F34Cu), indices = gabi::at<be<u32>>(gabi::ea(self) + 0x1F80u), entries = gabi::at<Entry0218ABF0>(gabi::ea(self) + 0x1FA8u);
    for (u32 i = 0; i < 10u; i++) {
        indices[i] = i, entry = &entries[i];
        if ((f32)entry->mField0x0C != threshold) value = entry->mField0x10, entry->mField0x00 = threshold, entry->mField0x08 = value, entry->mField0x14 = 4u, entry->mField0x0C = threshold, entry->mField0x04 = replacement;
    }
}

VERIFY(0x0218ABF0, updateEntries0218ABF0);
