#include "paintsplash.h"

struct SoundSystemConfig026E29F4 {
    be<u32> mDriverPriority0x0;
    be<u32> mDriverStackBytes0x4;
    be<u32> mDriverCommandBytes0x8;
    u8 _pad0xC[4];
    be<u32> mWorkerPriority0x10;
    be<u32> mWorkerStackBytes0x14;
    be<u32> mTaskCommandBytes0x18;
    be<u8> mDriverOption0x1C;
    be<u8> mSoftwareMixEnabled0x1D;
    u8 _pad0x1E[2];
    be<u32> mSoftwareChannelCount0x20;
};

PAINTSPLASH_OFFSET(SoundSystemConfig026E29F4, mDriverPriority0x0, 0x0);
PAINTSPLASH_OFFSET(SoundSystemConfig026E29F4, mDriverStackBytes0x4, 0x4);
PAINTSPLASH_OFFSET(SoundSystemConfig026E29F4, mDriverCommandBytes0x8, 0x8);
PAINTSPLASH_OFFSET(SoundSystemConfig026E29F4, mWorkerPriority0x10, 0x10);
PAINTSPLASH_OFFSET(SoundSystemConfig026E29F4, mWorkerStackBytes0x14, 0x14);
PAINTSPLASH_OFFSET(SoundSystemConfig026E29F4, mTaskCommandBytes0x18, 0x18);
PAINTSPLASH_OFFSET(SoundSystemConfig026E29F4, mDriverOption0x1C, 0x1C);
PAINTSPLASH_OFFSET(SoundSystemConfig026E29F4, mSoftwareMixEnabled0x1D, 0x1D);
PAINTSPLASH_OFFSET(SoundSystemConfig026E29F4, mSoftwareChannelCount0x20, 0x20);
PAINTSPLASH_SIZE(SoundSystemConfig026E29F4, 0x24);

static SoundSystemConfig026E29F4* createSoundConfig026E29F4(SoundSystemConfig026E29F4* config)
{
    PAINTSPLASH_FUNC(0x026E29F4, SoundSystemConfig026E29F4*, config);
    if (config == nullptr) {
        config = gabi::at<SoundSystemConfig026E29F4>(gabi::call<u32>(0x02413DAC, 0x24u));
    }
    if (config != nullptr) {
        config->mDriverPriority0x0 = 4,
        config->mDriverStackBytes0x4 = 0x4000,
        config->mDriverCommandBytes0x8 = 0x20000,
        config->mTaskCommandBytes0x18 = 0x2000,
        config->mDriverOption0x1C = 1,
        config->mSoftwareMixEnabled0x1D = 0,
        config->mWorkerStackBytes0x14 = 0x4000,
        config->mSoftwareChannelCount0x20 = 2,
        config->mWorkerPriority0x10 = 3;
    }
    return config;
}

VERIFY(0x026E29F4, createSoundConfig026E29F4);
