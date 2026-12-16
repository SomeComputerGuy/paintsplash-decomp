#include "paintsplash.h"

struct WaveSoundSource026F3A70 {
    be<u32> mImage;
    be<u32> mWaveData;
    be<u8> mChannel;
};

struct WaveSoundPlayer026F3A70 {
    u8 _pad0x24[0x24];
    be<u8> mActive;
    u8 _pad0x25[0x16E];
    be<u8> mChannel;
    u8 _pad0x194[0x04];
    be<u32> mImage;
    be<u32> mWaveData;
    u8 _pad0x1A0[0x38];
    be<u8> mPrepareState;
};

PAINTSPLASH_OFFSET(WaveSoundPlayer026F3A70, mActive, 0x24);
PAINTSPLASH_OFFSET(WaveSoundPlayer026F3A70, mChannel, 0x193);
PAINTSPLASH_OFFSET(WaveSoundPlayer026F3A70, mImage, 0x198);
PAINTSPLASH_OFFSET(WaveSoundPlayer026F3A70, mWaveData, 0x19C);
PAINTSPLASH_OFFSET(WaveSoundPlayer026F3A70, mPrepareState, 0x1D8);
PAINTSPLASH_OFFSET(WaveSoundSource026F3A70, mWaveData, 0x04);
PAINTSPLASH_OFFSET(WaveSoundSource026F3A70, mChannel, 0x08);

static void startSource026F3A70(WaveSoundPlayer026F3A70* self, const WaveSoundSource026F3A70* source)
{
    PAINTSPLASH_FUNC(0x026F3A70, void, self, source);
    if ((u8)self->mActive != 0) gabi::call<void>(0x026F2FF0, self); u32 value = (u32)source->mImage;
    self->mImage = value;
    value = (u32)source->mWaveData;
    self->mWaveData = value;
    value = 3;
    self->mPrepareState = (u8)value;
    value = (u32)source->mChannel;
    self->mChannel = (u8)value;
    value = 1;
    self->mActive = (u8)value;
    void* manager = gabi::call<void*>(0x026DB0DC, self);
    gabi::call<void>(0x026DB1CC, manager, gabi::at<u8>(gabi::ea(self) + 0x178));
}

VERIFY(0x026F3A70, startSource026F3A70);
