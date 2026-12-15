#include "paintsplash.h"

struct BasicSoundVtable026F8D38 {
    u8 _pad0x44[0x44];
    be<u32> mDispatch;
};

struct BasicSound026F8D38 {
    u8 _pad0x298[0x298];
    gptr<BasicSoundVtable026F8D38> mSoundOwner;
};

struct PlayerFlagCommand026F8D38 {
    u8 _pad0x4[0x4];
    be<u32> mCommandId;
    u8 _pad0x10[0x8];
    be<u32> mResult;
    be<u8> mFlag;
};

PAINTSPLASH_OFFSET(BasicSound026F8D38, mSoundOwner, 0x298);
PAINTSPLASH_OFFSET(PlayerFlagCommand026F8D38, mCommandId, 0x4);
PAINTSPLASH_OFFSET(PlayerFlagCommand026F8D38, mResult, 0x10);
PAINTSPLASH_OFFSET(PlayerFlagCommand026F8D38, mFlag, 0x14);

static void setPanCurve5_026F8D38(BasicSound026F8D38* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026F8D38, void, self, value);
    u32 manager = gabi::call<u32>(0x026D2DC4);
    u32 commandAddress = gabi::call<u32>(0x026D3178, manager, 0x18u);
    PlayerFlagCommand026F8D38* command = gabi::at<PlayerFlagCommand026F8D38>(commandAddress);
    command->mCommandId = 5;
    u32 dispatch = self->mSoundOwner->mDispatch.get();
    command->mResult = gabi::call_ptr<u32>(dispatch, self);
    command->mFlag = (u8)value;
    gabi::call<void>(0x026D2EC4, manager, commandAddress);
}

VERIFY(0x026F8D38, setPanCurve5_026F8D38);
