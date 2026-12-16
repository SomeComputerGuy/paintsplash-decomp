#include "paintsplash.h"

struct WaveSoundWork02700E10 {
    u8 _pad0x14[0x14];
    be<u8> mState;
};

struct WaveSoundCache02700E10 {
    u8 _data[0x270];
};

struct WaveSoundLoadTask02700E10 {
    u8 _pad0x38[0x38];
    be<u32> mArchive;
    be<u32> mAddressCache;
    u8 _pad0x40[0x04];
    be<s32> mItemId;
    be<u32> mImage;
    be<u32> mWaveIndex;
    be<u32> mLoadedImage;
    be<u32> mWaveData;
    gptr<WaveSoundWork02700E10> mWork;
    be<u8> mSuccess;
};

PAINTSPLASH_OFFSET(WaveSoundLoadTask02700E10, mArchive, 0x38);
PAINTSPLASH_OFFSET(WaveSoundLoadTask02700E10, mAddressCache, 0x3C);
PAINTSPLASH_OFFSET(WaveSoundLoadTask02700E10, mItemId, 0x44);
PAINTSPLASH_OFFSET(WaveSoundLoadTask02700E10, mImage, 0x48);
PAINTSPLASH_OFFSET(WaveSoundLoadTask02700E10, mWaveIndex, 0x4C);
PAINTSPLASH_OFFSET(WaveSoundLoadTask02700E10, mLoadedImage, 0x50);
PAINTSPLASH_OFFSET(WaveSoundLoadTask02700E10, mWaveData, 0x54);
PAINTSPLASH_OFFSET(WaveSoundLoadTask02700E10, mWork, 0x58);
PAINTSPLASH_OFFSET(WaveSoundLoadTask02700E10, mSuccess, 0x5C);
PAINTSPLASH_OFFSET(WaveSoundWork02700E10, mState, 0x14);

static void execute02700E10(WaveSoundLoadTask02700E10* self)
{
    PAINTSPLASH_FUNC(0x02700E10, void, self);
    gabi::FrameLocal<WaveSoundCache02700E10> cache(8);
    gabi::call<void>(0x026E8528, cache.get());
    gabi::call<void>(0x026E85CC, cache.get(), gabi::at<u8>(self->mArchive)); u8* loader = gabi::at<u8>(gabi::ea(cache.get()) + 0x0Cu); u32 image = self->mImage;
    if (!image) {
        s32 itemId = self->mItemId;
        if (itemId != -1) {
            if (!gabi::call<u32>(0x026E8124, loader, (u32)itemId, self->mWork.get(), 2u, 0u)) {
                self->mWork->mState = 2, self->mSuccess = 0, gabi::call<void>(0x026D010C, cache.get(), 2u);
                return;
            }
            void* loaded = gabi::call<void*>(0x026D759C, loader, (u32)itemId);
            self->mImage = gabi::ea(loaded);
            image = self->mImage;
        }
    }
    u32 addressCache = self->mAddressCache;
    u8* cached = addressCache ? gabi::at<u8>(addressCache + 0x0Cu) : nullptr;
    u32 waveIndex = self->mWaveIndex; u32 wave = gabi::call<u32>(0x026D85BC, gabi::at<u8>(image), waveIndex, gabi::at<u8>(self->mArchive), cached);
    if (!wave) {
        waveIndex = self->mWaveIndex; if (!gabi::call<u32>(0x026E8460, loader, gabi::at<u8>(self->mImage), waveIndex, self->mWork.get())) {
            self->mWork->mState = 2, self->mSuccess = 0, gabi::call<void>(0x026D010C, cache.get(), 2u);
            return;
        }
        waveIndex = self->mWaveIndex; wave = gabi::call<u32>(0x026D85BC, gabi::at<u8>(self->mImage), waveIndex, gabi::at<u8>(self->mArchive), loader);
    }
    self->mWaveData = wave, self->mLoadedImage = self->mImage, self->mWork->mState = 2, gabi::call<void>(0x026D00E4, cache.get()), self->mSuccess = 1, gabi::call<void>(0x026D010C, cache.get(), 2u);
}

VERIFY(0x02700E10, execute02700E10);
