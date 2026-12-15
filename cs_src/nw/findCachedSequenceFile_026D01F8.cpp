#include "paintsplash.h"

struct SequenceFileCache026D01F8 {
    u8 _pad0x218[0x218];
};

struct SequenceFileCacheEntry026D01F8 {
    be<u32> mId;
    be<u32> mAddress;
};

static u32 findCachedSequenceFile_026D01F8(SequenceFileCache026D01F8* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026D01F8, u32, self, id);
    for (u32 index = 0; index < 9u; index++) {
        SequenceFileCacheEntry026D01F8* entry = gabi::at<SequenceFileCacheEntry026D01F8>(gabi::ea(self) + 0x218u + index * 8u);
        if (entry->mId == id) return entry->mAddress;
    }
    return 0;
}

VERIFY(0x026D01F8, findCachedSequenceFile_026D01F8);
