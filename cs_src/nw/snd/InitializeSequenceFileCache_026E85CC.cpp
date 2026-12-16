#include "paintsplash.h"

struct SequenceCacheEntry_026E85CC {
    be<u32> mId;
    be<u32> mAddress;
};

struct SequenceFileCacheState_026E85CC {
    u8 _pad0xC[0xC];
    be<u32> mArchive;
    u8 _pad0x218[0x218 - 0x10];
    SequenceCacheEntry_026E85CC mEntries[9];
    be<u8> mActive;
    be<u8> mReleased;
};

PAINTSPLASH_OFFSET(SequenceFileCacheState_026E85CC, mArchive, 0xC);
PAINTSPLASH_OFFSET(SequenceFileCacheState_026E85CC, mEntries, 0x218);
PAINTSPLASH_OFFSET(SequenceFileCacheState_026E85CC, mActive, 0x260);
PAINTSPLASH_OFFSET(SequenceFileCacheState_026E85CC, mReleased, 0x261);

static void initializeSequenceFileCache_026E85CC(SequenceFileCacheState_026E85CC* self, u32 archive)
{
    PAINTSPLASH_FUNC(0x026E85CC, void, self, archive);
    if (self->mActive != 0) return;
    self->mActive = 1, self->mReleased = 0;
    for (u32 index = 0; index < 9; ++index) {
        self->mEntries[index].mId = 0xFFFFFFFFu, self->mEntries[index].mAddress = 0;
    }
    gabi::call<void>(0x026D00DC, gabi::ea(self) + 0xC, archive);
}

VERIFY(0x026E85CC, initializeSequenceFileCache_026E85CC);
