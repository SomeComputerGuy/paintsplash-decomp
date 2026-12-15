#include "paintsplash.h"

struct AdpcmLoop026E40AC {
    be<s16> mPredictor;
    be<s16> mHistory[2];
};

struct WaveBytes026E40AC {
    be<u8> mFirst;
};

struct WaveLoop026E40AC {
    gptr<WaveBytes026E40AC> mData;
    u8 _pad0x8[0x8];
    gptr<AdpcmLoop026E40AC> mAdpcm;
};

struct HardwareVoice026E40AC {
    u8 _pad0x8[0x8];
    be<u32> mVoice;
};

PAINTSPLASH_OFFSET(WaveLoop026E40AC, mData, 0x0);
PAINTSPLASH_OFFSET(WaveLoop026E40AC, mAdpcm, 0xC);
PAINTSPLASH_OFFSET(HardwareVoice026E40AC, mVoice, 0x8);

static void setLoop026E40AC(HardwareVoice026E40AC* self, WaveLoop026E40AC* wave)
{
    PAINTSPLASH_FUNC(0x026E40AC, void, self, wave);
    AdpcmLoop026E40AC* source = wave->mAdpcm.get();
    if (source) {
        gabi::Local<AdpcmLoop026E40AC> parameters;
        parameters->mPredictor = source->mPredictor, parameters->mHistory[0] = source->mHistory[0],
            parameters->mHistory[1] = source->mHistory[1];
        gabi::call<void>(0xC0004CA8, (u32)self->mVoice, 0u);
        gabi::call<void>(0xC0004BF8, (u32)self->mVoice, parameters.get());
    } else {
        gabi::Local<AdpcmLoop026E40AC> parameters;
        parameters->mPredictor = (s16)wave->mData->mFirst.get();
        gabi::call<void>(0xC0004CA8, (u32)self->mVoice, 1u);
        gabi::call<void>(0xC0004BF8, (u32)self->mVoice, parameters.get());
    }
}

VERIFY(0x026E40AC, setLoop026E40AC);
