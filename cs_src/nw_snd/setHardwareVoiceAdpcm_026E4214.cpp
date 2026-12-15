#include "paintsplash.h"

struct HardwareVoice026E4214 {
    u8 _pad0x8[8];
    be<u32> mAxVoice;
    u8 _pad0xC[0x144 - 0xC];
    be<u32> mSampleFormat;
    u8 _pad0x148[4];
    be<u32> mAdpcmCoefficients[8];
};

PAINTSPLASH_OFFSET(HardwareVoice026E4214, mAxVoice, 8);
PAINTSPLASH_OFFSET(HardwareVoice026E4214, mSampleFormat, 0x144);
PAINTSPLASH_OFFSET(HardwareVoice026E4214, mAdpcmCoefficients, 0x14C);

struct AxAdpcm026E4214 {
    be<u32> mCoefficients[8];
    be<u16> mGain;
    be<s16> mPredictor;
    be<s16> mHistory[2];
};

static void setHardwareVoiceAdpcm_026E4214(HardwareVoice026E4214* self, u32 wave)
{
    PAINTSPLASH_FUNC(0x026E4214, void, self, wave);
    u32 format = self->mSampleFormat.get();
    if (format > 2u) return;
    gabi::FrameLocal<AxAdpcm026E4214> parameters(sizeof(u64));
    be<u32>* words = reinterpret_cast<be<u32>*>(parameters.get());
    if (format == 2u) {
        u32 loop = gabi::load<u32>(wave + 0xCu);
        for (u32 i = 0; i < sizeof(AxAdpcm026E4214) / sizeof(u32); ++i) {
            if (i < 8u) {
                words[i] = self->mAdpcmCoefficients[i];
            } else if (i == 8u) {
                words[i] = loop != 0 ? (u32)gabi::load<u16>(loop) : 0u;
            } else {
                words[i] = loop != 0 ? (((u32)gabi::load<u16>(loop + 2u)) << 16) | (u32)gabi::load<u16>(loop + 4u) : 0u;
            }
        }
    } else {
        u32 table = format == 1u ? 0x100AA71Cu : 0x100AA6F4u;
        for (u32 i = 0; i < sizeof(AxAdpcm026E4214) / sizeof(u32); ++i) words[i] = gabi::load<u32>(table + 4u + 4u * i);
    }
    gabi::call<void>(0xC0004BF0, self->mAxVoice.get(), parameters.get());
}

VERIFY(0x026E4214, setHardwareVoiceAdpcm_026E4214);
