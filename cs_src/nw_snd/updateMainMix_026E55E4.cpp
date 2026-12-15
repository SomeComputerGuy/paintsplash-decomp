#include "paintsplash.h"

struct VoiceParametersCS {
    u8 _pad0x08[8];
    u8 mMainMix[1];
};

struct HardwareVoiceCS {
    u8 _pad0x08[8];
    be<u32> mVoice;
    u8 _pad0x0C[0x0C];
    u8 mMainMix[1];
};

PAINTSPLASH_OFFSET(VoiceParametersCS, mMainMix, 0x08);
PAINTSPLASH_OFFSET(HardwareVoiceCS, mVoice, 0x08);
PAINTSPLASH_OFFSET(HardwareVoiceCS, mMainMix, 0x18);

static void updateMainMix_026E55E4(HardwareVoiceCS* self, VoiceParametersCS* parameters, u32 outputMode)
{
    PAINTSPLASH_FUNC(0x026E55E4, void, self, parameters, outputMode);
    u32 changed = gabi::call<u32>(0x026E51B4, self, self->mMainMix, parameters->mMainMix, outputMode == 2u ? 1u : 0u);
    if (changed != 0u) gabi::call<void>(0xC0004C10, (u32)self->mVoice, 0u, 0u, self->mMainMix);
}

VERIFY(0x026E55E4, updateMainMix_026E55E4);
