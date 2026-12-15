#include "paintsplash.h"

struct VoiceParameters026E4924 {
    u8 _pad0x14F[0x14F];
    be<u8> mGamepadSurround;
};

struct HardwareVoice026E4924 {
    u8 _pad0x8[0x8];
    be<u32> mVoice;
};

PAINTSPLASH_OFFSET(VoiceParameters026E4924, mGamepadSurround, 0x14F);
PAINTSPLASH_OFFSET(HardwareVoice026E4924, mVoice, 0x8);

static void initializeGamepadMix026E4924(HardwareVoice026E4924* self, VoiceParameters026E4924* parameters, u32 outputMode)
{
    PAINTSPLASH_FUNC(0x026E4924, void, self, parameters, outputMode);
    u32 flipped = outputMode ^ 2u;
    u32 leading = flipped ? (u32)__builtin_clz(flipped) : 32u;
    u32 flag = ((leading << 27) | (leading >> 5)) & 0x07FFFFFFu;
    gabi::call<void>(0x026E4674, self, gabi::ea(self) + 0x78, gabi::ea(self) + 0xB8, gabi::ea(parameters) + 0x68, flag, (u32)parameters->mGamepadSurround.get());
    gabi::call<void>(0xC0004C10, (u32)self->mVoice.get(), 1u, 0u, gabi::ea(self) + 0x78);
    if (outputMode == 2 && parameters->mGamepadSurround.get() != 0)
        gabi::call<void>(0xC0004C10, (u32)self->mVoice.get(), 1u, 1u, gabi::ea(self) + 0xB8);
}

VERIFY(0x026E4924, initializeGamepadMix026E4924);
