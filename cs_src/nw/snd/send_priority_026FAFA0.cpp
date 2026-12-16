#include "paintsplash.h"

struct PlayerFlagCommand026FAFA0 {
    u8 _pad0x04[0x04];
    be<u32> mId;
    u8 _pad0x08[0x08];
    gptr<void> mPlayer;
    be<u8> mFlag;
    be<u8> mSecondFlag;
};

PAINTSPLASH_OFFSET(PlayerFlagCommand026FAFA0, mId, 0x04);
PAINTSPLASH_OFFSET(PlayerFlagCommand026FAFA0, mPlayer, 0x10);
PAINTSPLASH_OFFSET(PlayerFlagCommand026FAFA0, mFlag, 0x14);
PAINTSPLASH_OFFSET(PlayerFlagCommand026FAFA0, mSecondFlag, 0x15);

static void sendPriority026FAFA0(void* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x026FAFA0, void, self, first, second);
    u32 value = second;
    void* manager = gabi::call<void*>(0x026D2DC4, self, first, value);
    PlayerFlagCommand026FAFA0* command = gabi::call<PlayerFlagCommand026FAFA0*>(0x026D3178, manager, 0x18);
    command->mSecondFlag = (u8)value;
    value = first;
    command->mFlag = (u8)value;
    value = 0x32;
    command->mId = value;
    value = gabi::ea(self) + 0x2B0;
    command->mPlayer.v = value;
    gabi::call<void>(0x026D2EC4, manager, command);
}

VERIFY(0x026FAFA0, sendPriority026FAFA0);
