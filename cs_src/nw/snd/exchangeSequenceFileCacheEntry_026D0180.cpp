#include "paintsplash.h"

struct SequenceFileCacheEntry026D0180 {
    be<u32> mId0x0;
    be<u32> mAddress0x4;
};

struct SequenceFileCache026D0180 {
    u8 _pad0x0[0x218];
    SequenceFileCacheEntry026D0180 mEntries0x218[9];
};

PAINTSPLASH_OFFSET(SequenceFileCache026D0180, mEntries0x218, 0x218);

static u32 exchangeSequenceFileCacheEntry_026D0180(SequenceFileCache026D0180* self, u32 id, u32 address)
{
    PAINTSPLASH_FUNC(0x026D0180, u32, self, id, address);
    for (u32 index = 0; index < 9; ++index) {
        SequenceFileCacheEntry026D0180* entry = gabi::at<SequenceFileCacheEntry026D0180>(gabi::ea(self) + 0x218u + index * 8u);
        if (entry->mId0x0.get() == id) {
            u32 oldAddress = entry->mAddress0x4.get();
            entry->mAddress0x4 = address;
            return oldAddress;
        }
    }
    for (u32 index = 0; index < 9; ++index) {
        SequenceFileCacheEntry026D0180* entry = gabi::at<SequenceFileCacheEntry026D0180>(gabi::ea(self) + 0x218u + index * 8u);
        if (entry->mId0x0.get() == 0xFFFFFFFFu) {
            entry->mId0x0 = id;
            entry->mAddress0x4 = address + (entry->mId0x0.get() + 1u) - (id + 1u);
            return 0u;
        }
    }
    return 0u;
}

VERIFY(0x026D0180, exchangeSequenceFileCacheEntry_026D0180);
