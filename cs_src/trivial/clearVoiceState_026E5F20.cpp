#include "paintsplash.h"

struct VoiceObject026E5F20 {
    u8 _pad0x8[8];
    be<u32> mVoice0x8;
    u8 _pad0xC[0x2DA];
    be<u8> mField0x2E6;
};

PAINTSPLASH_OFFSET(VoiceObject026E5F20, mVoice0x8, 0x8);
PAINTSPLASH_OFFSET(VoiceObject026E5F20, mField0x2E6, 0x2E6);

static void clearVoiceState_026E5F20(VoiceObject026E5F20* self, u32 unusedArgR4, u32 voiceArgument)
{
    PAINTSPLASH_FUNC(0x026E5F20, void, self, unusedArgR4, voiceArgument);
    if ((s32)voiceArgument != 0) {
        gabi::call<void>(0xC0004CA0u, self->mVoice0x8.get(), 0u), self->mField0x2E6 = 0;
    }
}

VERIFY(0x026E5F20, clearVoiceState_026E5F20);
