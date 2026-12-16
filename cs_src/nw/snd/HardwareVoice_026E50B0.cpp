#include "paintsplash.h"

struct HardwareVoice026E50B0 {
    u8 _pad0x08[0x08];
    gptr<void> mVoice;
    u8 _pad0x2D0[0x2D0 - 0x0C];
    be<u32> mMixerSelect;
};

struct VoiceParameters026E50B0 {
    u8 _pad0x00[0x00];
};

PAINTSPLASH_OFFSET(HardwareVoice026E50B0, mVoice, 0x08);
PAINTSPLASH_OFFSET(HardwareVoice026E50B0, mMixerSelect, 0x2D0);

static void configure_026E50B0(HardwareVoice026E50B0* self, VoiceParameters026E50B0* parameters, void* wave, const be<u32>* outputModes)
{
    PAINTSPLASH_FUNC(0x026E50B0, void, self, parameters, wave, outputModes);
    u32 mixer = self->mMixerSelect;
    if (mixer) {
        u32 mode = gabi::call<u32>(0x026E4080, mixer);
        gabi::call<void>(0xC0004C50, self->mVoice.get(), mode);
    }
    gabi::call<void>(0x026E4138, self, wave, parameters);
    gabi::call<void>(0x026E4214, self, wave, parameters);
    gabi::call<void>(0x026E4620, self, parameters, (u32)outputModes[0]);
    gabi::call<void>(0x026E4924, self, parameters, (u32)outputModes[1]);
    gabi::call<void>(0x026E49C0, self, parameters);
    gabi::call<void>(0x026E4B30, self, parameters, 1u);
    gabi::call<void>(0x026E4BC8, self, parameters, 1u);
    gabi::call<void>(0x026E4E00, self, parameters, 1u);
    gabi::call<void>(0x026E4EBC, self, parameters, 1u);
    gabi::call<void>(0x026E4FB0, self, parameters, 1u);
}

VERIFY(0x026E50B0, configure_026E50B0);
