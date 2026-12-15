#include "paintsplash.h"

struct DriverCommandManager026F6F70 {
    u8 mOpaque;
};

struct PlayerCommand026F6F70 {
    u8 _pad0x4[0x4];
    be<u32> mId;
    u8 _pad0x10[0x8];
    be<u32> mField0x10;
};

struct BasicSoundTarget026F6F70 {
    u8 _pad0x44[0x44];
    be<u32> mCallback;
};

struct BasicSound026F6F70 {
    u8 _pad0x298[0x298];
    gptr<BasicSoundTarget026F6F70> mTarget;
};

PAINTSPLASH_OFFSET(PlayerCommand026F6F70, mId, 0x4);
PAINTSPLASH_OFFSET(PlayerCommand026F6F70, mField0x10, 0x10);
PAINTSPLASH_OFFSET(BasicSoundTarget026F6F70, mCallback, 0x44);
PAINTSPLASH_OFFSET(BasicSound026F6F70, mTarget, 0x298);

static void sendBasicSoundCommand_026F6F70(BasicSound026F6F70* self)
{
    PAINTSPLASH_FUNC(0x026F6F70, void, self);
    DriverCommandManager026F6F70* manager = gabi::call<DriverCommandManager026F6F70*>(0x026D2DC4);
    PlayerCommand026F6F70* command = gabi::call<PlayerCommand026F6F70*>(0x026D3178, manager, 0x14u);
    u32 target;
    command->mId = 0x0Eu, target = self->mTarget.get()->mCallback;
    command->mField0x10 = gabi::call_ptr<u32>(target, self);
    gabi::call<void>(0x026D2EC4, manager, command);
}

VERIFY(0x026F6F70, sendBasicSoundCommand_026F6F70);
