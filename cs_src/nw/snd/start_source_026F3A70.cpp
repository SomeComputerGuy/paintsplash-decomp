#include "paintsplash.h"
#include "Class_026F5454.h"

struct WaveSoundSource026F3A70 {
    be<u32> mImage;
    be<u32> mWaveData;
    be<u8> mChannel;
};

PAINTSPLASH_OFFSET(WaveSoundSource026F3A70, mWaveData, 0x04);
PAINTSPLASH_OFFSET(WaveSoundSource026F3A70, mChannel, 0x08);

static void startSource026F3A70(Class_026F5454* self, const WaveSoundSource026F3A70* source)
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
