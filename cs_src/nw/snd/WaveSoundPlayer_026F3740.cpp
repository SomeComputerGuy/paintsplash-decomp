#include "paintsplash.h"

struct SoundRangeListenersInstance026F3740 {
    u8 mOpaque;
};

struct WaveSoundRangeListener026F3740 {
    u8 mOpaque;
};

struct WaveSoundPlayer026F3740 {
    u8 _pad0x24[0x24];
    be<u8> mActive;
    u8 _pad0x178[0x153];
    WaveSoundRangeListener026F3740 mRangeListener;
    u8 _pad0x1D9[0x60];
    be<u8> mInitialized;
};

PAINTSPLASH_OFFSET(WaveSoundPlayer026F3740, mActive, 0x24);
PAINTSPLASH_OFFSET(WaveSoundPlayer026F3740, mRangeListener, 0x178);
PAINTSPLASH_OFFSET(WaveSoundPlayer026F3740, mInitialized, 0x1D9);

static void finalizeWaveSoundPlayer_026F3740(WaveSoundPlayer026F3740* self)
{
    PAINTSPLASH_FUNC(0x026F3740, void, self);
    gabi::call<void>(0x026F2FF0, self);
    if (self->mActive != 0) {
        SoundRangeListenersInstance026F3740* listeners = gabi::call<SoundRangeListenersInstance026F3740*>(0x026DB0DC);
        gabi::call<void>(0x0269660C, listeners, &self->mRangeListener);
        gabi::call<void>(0x026F35F8, self);
        self->mActive = 0;
    }
    if (self->mInitialized != 0) {
        gabi::call<void>(0xC0004790, self);
        self->mInitialized = 0;
    }
    gabi::call<void>(0x026F369C, self);
}

VERIFY(0x026F3740, finalizeWaveSoundPlayer_026F3740);
