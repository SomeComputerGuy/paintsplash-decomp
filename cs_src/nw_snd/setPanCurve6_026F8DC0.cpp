#include "paintsplash.h"

struct BasicSoundVtable026F8DC0 {
    u8 _pad0x44[0x44];
    be<u32> mDispatch;
};

struct BasicSound026F8DC0 {
    u8 _pad0x298[0x298];
    gptr<BasicSoundVtable026F8DC0> mSoundOwner;
};

struct PlayerFlagCommand026F8DC0 {
    u8 _pad0x4[0x4];
    be<u32> mCommandId;
    u8 _pad0x10[0x8];
    be<u32> mResult;
    u8 _pad0x14;
    be<u8> mFlag;
};

PAINTSPLASH_OFFSET(BasicSound026F8DC0, mSoundOwner, 0x298);
PAINTSPLASH_OFFSET(PlayerFlagCommand026F8DC0, mCommandId, 0x4);
PAINTSPLASH_OFFSET(PlayerFlagCommand026F8DC0, mResult, 0x10);
PAINTSPLASH_OFFSET(PlayerFlagCommand026F8DC0, mFlag, 0x15);

static void setPanCurve6_026F8DC0(BasicSound026F8DC0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026F8DC0, void, self, value);
    u32 manager = gabi::call<u32>(0x026D2DC4);
    u32 commandAddress = gabi::call<u32>(0x026D3178, manager, 0x18u);
    PlayerFlagCommand026F8DC0* command = gabi::at<PlayerFlagCommand026F8DC0>(commandAddress);
    command->mCommandId = 6;
    u32 dispatch = self->mSoundOwner->mDispatch.get();
    command->mResult = gabi::call_ptr<u32>(dispatch, self);
    command->mFlag = (u8)value;
    gabi::call<void>(0x026D2EC4, manager, commandAddress);
}

VERIFY(0x026F8DC0, setPanCurve6_026F8DC0);
