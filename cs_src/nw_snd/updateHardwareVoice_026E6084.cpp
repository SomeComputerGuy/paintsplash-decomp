#include "paintsplash.h"

struct HardwareVoice026E6084 {
    u8 _pad0x8[8];
    be<u32> mAxVoice;
    u8 _pad0xC[0x16C - 0xC];
    be<u32> mPlaybackMode;
    u8 mStreamState[0x10];
};

PAINTSPLASH_OFFSET(HardwareVoice026E6084, mAxVoice, 8);
PAINTSPLASH_OFFSET(HardwareVoice026E6084, mPlaybackMode, 0x16C);

static void updateHardwareVoice_026E6084(HardwareVoice026E6084* self, u32 outputModes)
{
    PAINTSPLASH_FUNC(0x026E6084, void, self, outputModes);
    u32 selfAddress = gabi::ea(self);
    u32 mode = self->mPlaybackMode.get(), state = gabi::load<u32>(self->mAxVoice.get() + 4u), streamState = gabi::ea(self->mStreamState);
    if (mode == 0) {
        gabi::call<void>(0x026E5B1C, selfAddress, streamState, state == 1u ? 1u : 0u, outputModes);
    } else if (mode == 1) {
        gabi::call<void>(0x026E5F20, selfAddress, streamState, state == 1u ? 1u : 0u, outputModes);
        gabi::call<void>(0x026E5FBC, selfAddress);
        return;
    } else if (mode == 2) {
        gabi::call<void>(0x026E5F64, selfAddress, streamState, state == 1u ? 1u : 0u, outputModes);
    }
    gabi::call<void>(0x026E5FBC, selfAddress);
}

VERIFY(0x026E6084, updateHardwareVoice_026E6084);
