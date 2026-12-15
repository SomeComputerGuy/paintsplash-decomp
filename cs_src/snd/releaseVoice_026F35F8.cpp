#include "paintsplash.h"

struct WaveChannel026F35F8 {
    u8 _pad0xB1[0xB1];
    be<u8> mStarted0xB1;
};

struct WavePlayer026F35F8 {
    u8 _pad0x1D4[0x1D4];
    gptr<WaveChannel026F35F8> mWaveChannel0x1D4;
};

PAINTSPLASH_OFFSET(WaveChannel026F35F8, mStarted0xB1, 0xB1);
PAINTSPLASH_OFFSET(WavePlayer026F35F8, mWaveChannel0x1D4, 0x1D4);

static void releaseVoice_026F35F8(WavePlayer026F35F8* self)
{
    PAINTSPLASH_FUNC(0x026F35F8, void, self);
    WaveChannel026F35F8* channel = self->mWaveChannel0x1D4.get();
    if (channel == nullptr) {
        return;
    }
    if (channel->mStarted0xB1) {
        gabi::call<void>(0x026F3058, self);
        channel = self->mWaveChannel0x1D4.get();
        gabi::call<void>(0x026F180C, channel);
        channel = self->mWaveChannel0x1D4.get();
    }
    if (channel != nullptr) {
        gabi::call<void>(0x026F18E8, channel);
        self->mWaveChannel0x1D4 = nullptr;
    }
}

VERIFY(0x026F35F8, releaseVoice_026F35F8);
