#include "paintsplash.h"

struct Holder02233A60 {
    u8 _pad0x40[0x40];
    be<u32> mEntries[2];
};

PAINTSPLASH_OFFSET(Holder02233A60, mEntries, 0x40);

static void invalidateMatchingEntryAndCall02233A60(Holder02233A60* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02233A60, void, self, value);
    u32 remaining = sizeof(Holder02233A60::mEntries) / sizeof(be<u32>), index = 0u;
    for (;;) {
        if (self->mEntries[index] == value) {
            self->mEntries[index] = 0xFFFFFFFFu; gabi::call<void>(0x02233614, self, value);
            return;
        }
        index++; if (--remaining == 0u) return;
    }
}

VERIFY(0x02233A60, invalidateMatchingEntryAndCall02233A60);
