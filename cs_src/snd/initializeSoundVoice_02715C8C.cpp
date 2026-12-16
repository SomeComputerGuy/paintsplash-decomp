#include "paintsplash.h"

struct SoundVoiceState02715C8C {
    u8 _pad0x0[8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0x20];
    be<u8> mField0x30;
    u8 _pad0x31[3];
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
    be<u16> mField0x4C;
    be<u16> mField0x4E;
    be<u16> mField0x50;
    u8 _pad0x52[2];
    u8 _pad0x54[0x24];
    be<u32> mField0x78;
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x30, 0x30);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x34, 0x34);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x38, 0x38);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x40, 0x40);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x44, 0x44);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x48, 0x48);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x4E, 0x4E);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x78, 0x78);
PAINTSPLASH_OFFSET(SoundVoiceState02715C8C, mField0x7C, 0x7C);

static void initializeSoundVoice02715C8C(SoundVoiceState02715C8C* self)
{
    PAINTSPLASH_FUNC(0x02715C8C, void, self);
    self->mField0x34 = 0,
    self->mField0x40 = 0,
    self->mField0x50 = 0,
    self->mField0x3C = 0,
    self->mField0x4C = 0,
    self->mField0xC = 0,
    self->mField0x4E = 0,
    self->mField0x48 = 0,
    self->mField0x30 = 0,
    self->mField0x38 = 0,
    self->mField0x8 = 0,
    self->mField0x44 = 0;
    gabi::call<void>(0x0274DF3C, gabi::ea(self) + 0x54u, 9u);
    self->mField0x78 = 0,
    self->mField0x7C = 0;
}

VERIFY(0x02715C8C, initializeSoundVoice02715C8C);
