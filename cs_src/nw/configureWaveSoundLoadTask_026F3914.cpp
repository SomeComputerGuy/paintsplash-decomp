#include "paintsplash.h"

struct WaveSoundLoadConfiguration026F3914 {
    be<u32> mArchive;
    be<u32> mAddressCache;
    be<u32> mPlayer;
    be<u32> mItemId;
    be<u32> mImage;
    be<u32> mWaveIndex;
};

struct WaveSoundLoadTask026F3914 {
    u8 _pad0x38[0x38];
    be<u32> mArchive;
    be<u32> mAddressCache;
    be<u32> mPlayer;
    be<u32> mItemId;
    be<u32> mImage;
    be<u32> mWaveIndex;
    u8 _pad0x8[8];
    gptr<u8> mWork;
};

PAINTSPLASH_OFFSET(WaveSoundLoadTask026F3914, mArchive, 0x38);
PAINTSPLASH_OFFSET(WaveSoundLoadTask026F3914, mWaveIndex, 0x4C);
PAINTSPLASH_OFFSET(WaveSoundLoadTask026F3914, mWork, 0x58);

static void configureWaveSoundLoadTask026F3914(WaveSoundLoadTask026F3914* self, WaveSoundLoadConfiguration026F3914* config)
{
    PAINTSPLASH_FUNC(0x026F3914, void, self, config);
    gabi::call<void>(0x026F38FC, self);
    self->mArchive = config->mArchive, self->mAddressCache = config->mAddressCache, self->mPlayer = config->mPlayer, self->mItemId = config->mItemId, self->mImage = config->mImage, self->mWork = nullptr, self->mWaveIndex = config->mWaveIndex;
}

VERIFY(0x026F3914, configureWaveSoundLoadTask026F3914);
