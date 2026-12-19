#include "paintsplash.h"
#include "Class_026E6084.h"

static void clearVoiceState_026E5F20(Class_026E6084* self, u32 unusedArgR4, u32 voiceArgument)
{
    PAINTSPLASH_FUNC(0x026E5F20, void, self, unusedArgR4, voiceArgument);
    if ((s32)voiceArgument != 0) {
        gabi::call<void>(0xC0004CA0u, self->mAxVoice.get(), 0u), self->resumePending = 0;
    }
}

VERIFY(0x026E5F20, clearVoiceState_026E5F20);
