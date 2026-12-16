#include "paintsplash.h"

struct SoundVoiceHandle026E6A20 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[0x160];
    be<u32> mField0x168;
    be<u32> mField0x16C;
};

PAINTSPLASH_OFFSET(SoundVoiceHandle026E6A20, mField0x0, 0x0);
PAINTSPLASH_OFFSET(SoundVoiceHandle026E6A20, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SoundVoiceHandle026E6A20, mField0x168, 0x168);
PAINTSPLASH_OFFSET(SoundVoiceHandle026E6A20, mField0x16C, 0x16C);
PAINTSPLASH_SIZE(SoundVoiceHandle026E6A20, 0x170);

static void initSoundVoice_026E6A20(SoundVoiceHandle026E6A20* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026E6A20, void, self, arg4);
    self->mField0x0 = arg4, self->mField0x4 = 1;
    gabi::call<void>(0x026E3964, (u8*)self + 0x8);
    self->mField0x168 = 1, self->mField0x16C = 0x7D00;
}

VERIFY(0x026E6A20, initSoundVoice_026E6A20);
