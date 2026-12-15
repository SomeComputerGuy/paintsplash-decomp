#include "paintsplash.h"

struct SoundHeap026E3114 {
    be<u32> mField0x0;
    be<u32> mCount;
    u8 _pad0x8[4];
    be<u32> mLastLevel;
};

PAINTSPLASH_OFFSET(SoundHeap026E3114, mCount, 4);
PAINTSPLASH_OFFSET(SoundHeap026E3114, mLastLevel, 0xC);

struct SoundHeapLevel026E3114 {
    u8 _pad0x14[0x14];
    be<u8> mReleaseEnabled;
};

PAINTSPLASH_OFFSET(SoundHeapLevel026E3114, mReleaseEnabled, 0x14);

static void clearSoundHeapLevels_026E3114(SoundHeap026E3114* self)
{
    PAINTSPLASH_FUNC(0x026E3114, void, self);
    u32 together = gabi::call<u32>(0x026E2E84, self, 0u);
    u32 levelAddress = 0;
    while (self->mCount.get() != 0) {
        levelAddress = self->mLastLevel.get();
        if (together != 0) gabi::at<SoundHeapLevel026E3114>(levelAddress)->mReleaseEnabled = 0;
        gabi::call<void>(0x026E3008, levelAddress, 2u);
        gabi::call<void>(0x0269660C, gabi::ea(self) + 4u, levelAddress);
    }
}

VERIFY(0x026E3114, clearSoundHeapLevels_026E3114);
