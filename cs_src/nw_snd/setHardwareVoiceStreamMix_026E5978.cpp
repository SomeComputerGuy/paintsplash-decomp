#include "paintsplash.h"

struct HardwareVoice026E5978 {
    u8 _pad0x8[8];
    be<u32> mAxVoice;
};

PAINTSPLASH_OFFSET(HardwareVoice026E5978, mAxVoice, 8);

static u32 channelMask026E5978(u32 mode)
{
    u32 value = mode ^ 2u;
    u32 leadingZeros = value != 0 ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

static void setHardwareVoiceStreamMix_026E5978(HardwareVoice026E5978* self, u32 parameters, u32 mode)
{
    PAINTSPLASH_FUNC(0x026E5978, void, self, parameters, mode);
    u32 selfAddress = gabi::ea(self);
    if (gabi::call<u32>(0x026E5640, selfAddress, selfAddress + 0x78u, selfAddress + 0xB8u, parameters + 0x68u, channelMask026E5978(mode), gabi::load<u8>(parameters + 0x14Fu)) == 0) return;
    gabi::call<void>(0xC0004C10, self->mAxVoice.get(), 1u, 0u, selfAddress + 0x78u);
    if (mode == 2u && gabi::load<u8>(parameters + 0x14Fu) != 0) {
        gabi::call<void>(0xC0004C10, self->mAxVoice.get(), 1u, 1u, selfAddress + 0xB8u);
    }
}

VERIFY(0x026E5978, setHardwareVoiceStreamMix_026E5978);
