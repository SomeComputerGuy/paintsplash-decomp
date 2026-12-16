#include "paintsplash.h"

struct SoundPlayer026F6FE8 {
    u8 _pad0x4C[0x4C];
    be<u32> mOnUpdatePriority;
};

struct BasicSound026F6FE8 {
    u8 _pad0xC[0xC];
    gptr<SoundPlayer026F6FE8> mSoundPlayer;
    u8 _pad0xDE[0xDE];
    be<u8> mPlayerPriority;
    u8 _pad0x1A9[0x1A9];
    gptr<SoundPlayer026F6FE8> mField0x298;
};

PAINTSPLASH_OFFSET(BasicSound026F6FE8, mSoundPlayer, 0xC);
PAINTSPLASH_OFFSET(BasicSound026F6FE8, mPlayerPriority, 0xEE);
PAINTSPLASH_OFFSET(BasicSound026F6FE8, mField0x298, 0x298);
PAINTSPLASH_OFFSET(SoundPlayer026F6FE8, mOnUpdatePriority, 0x4C);

static void setPlayerPriority026F6FE8(BasicSound026F6FE8* self, u32 priority)
{
    PAINTSPLASH_FUNC(0x026F6FE8, void, self, priority);
    SoundPlayer026F6FE8* player = self->mSoundPlayer.get(); self->mPlayerPriority = static_cast<u8>(priority);
    if (player) gabi::call<void>(0x026E2B14, player, self);
    gabi::call_ptr<void>(self->mField0x298->mOnUpdatePriority, self);
}

VERIFY(0x026F6FE8, setPlayerPriority026F6FE8);
