#include "paintsplash.h"

struct SoundRangeListeners026F448C {
    u8 mOpaque;
};

struct WaveSampleData026F448C {
    u8 _pad0x20[0x20];
};

struct WaveChannel026F448C {
    u8 _pad0x240[0x240];
    WaveSampleData026F448C mSampleData[4];
};

PAINTSPLASH_OFFSET(WaveChannel026F448C, mSampleData, 0x240);

static void destroyWaveChannel_026F448C(WaveChannel026F448C* channel, u32 flags)
{
    PAINTSPLASH_FUNC(0x026F448C, void, channel, flags);
    if (channel == nullptr) return;
    SoundRangeListeners026F448C* listeners = gabi::call<SoundRangeListeners026F448C*>(0x026DB0DC);
    gabi::call<void>(0x0269660C, listeners, channel);
    gabi::call<void>(0x0274616C, &channel->mSampleData[0], 4u, 0x20u, 0x02704428u, 0u, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, channel);
}

VERIFY(0x026F448C, destroyWaveChannel_026F448C);
