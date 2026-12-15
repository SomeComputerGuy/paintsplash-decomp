#include "paintsplash.h"

struct LiveEntry0216331C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    u8 _pad0x08[0x20];
};

struct LiveHolder0216331C {
    u8 _pad0x00[0x04];
    gptr<u8> mEntries;
};

struct LiveState0216331C {
    u8 _pad0x00[0x20];
    gptr<LiveHolder0216331C> mField0x20;
    u8 _pad0x24[0x04];
};

PAINTSPLASH_SIZE(LiveEntry0216331C, 0x28);
PAINTSPLASH_OFFSET(LiveState0216331C, mField0x20, 0x20);

static void forwardIfEntryLive0216331C(LiveState0216331C* self, s32 index)
{
    PAINTSPLASH_FUNC(0x0216331C, void, self, index);
    LiveHolder0216331C* holder = self->mField0x20;
    u32 holderEntry = gabi::ea(holder->mEntries) + (u32)index * 0x28u;
    LiveEntry0216331C* entry = gabi::at<LiveEntry0216331C>(gabi::ea(self) + 0x28u + holderEntry - gabi::ea(holder->mEntries));
    if (holder == NULL || *gabi::at<be<u32>>(holderEntry) == 0 || *gabi::at<be<u8>>(holderEntry + 0x04u) == 0 ||
        (((u32)entry->mField0x00 | (u32)entry->mField0x04) == 0))
        return;
    gabi::tail_ptr<void>(0x0215F8D4, self, entry);
}

VERIFY(0x0216331C, forwardIfEntryLive0216331C);
