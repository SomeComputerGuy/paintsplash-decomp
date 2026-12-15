#include "paintsplash.h"

struct DeviceMix026E4620 {
    u8 mOpaque;
};

struct AxVoice026E4620 {
    u8 mOpaque;
};

struct VoiceParameters026E4620 {
    u8 _pad0x8[0x8];
    DeviceMix026E4620 mMainMix;
};

struct HardwareVoice026E4620 {
    u8 _pad0x8[0x8];
    gptr<AxVoice026E4620> mVoice;
    u8 _pad0x18[0xC];
    DeviceMix026E4620 mMainMix;
};

PAINTSPLASH_OFFSET(HardwareVoice026E4620, mVoice, 0x8);
PAINTSPLASH_OFFSET(HardwareVoice026E4620, mMainMix, 0x18);
PAINTSPLASH_OFFSET(VoiceParameters026E4620, mMainMix, 0x8);

static void initializeMainMix_026E4620(HardwareVoice026E4620* self, VoiceParameters026E4620* parameters, u32 outputMode)
{
    PAINTSPLASH_FUNC(0x026E4620, void, self, parameters, outputMode);
    gabi::call<void>(0x026E4394, self, &self->mMainMix, &parameters->mMainMix, outputMode == 2 ? 1u : 0u);
    gabi::call<void>(0xC0004C10, self->mVoice.get(), 0u, 0u, &self->mMainMix);
}

VERIFY(0x026E4620, initializeMainMix_026E4620);
