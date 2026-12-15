#include "paintsplash.h"

struct SequenceSound026FA258 {
    u8 _opaque;
};

struct SequenceSetupCommand026FA258 {
    u8 _pad0x4[0x4];
    be<u32> mId;
    u8 _pad0x10[0x8];
    be<u32> mPlayer;
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
    be<u8> mFlag;
    be<u8> mSecondFlag;
    u8 _pad0x24[0x2];
    be<u32> mFourth;
    be<u32> mFifth;
};

PAINTSPLASH_OFFSET(SequenceSetupCommand026FA258, mId, 0x4);
PAINTSPLASH_OFFSET(SequenceSetupCommand026FA258, mPlayer, 0x10);
PAINTSPLASH_OFFSET(SequenceSetupCommand026FA258, mFirst, 0x14);
PAINTSPLASH_OFFSET(SequenceSetupCommand026FA258, mSecond, 0x18);
PAINTSPLASH_OFFSET(SequenceSetupCommand026FA258, mThird, 0x1C);
PAINTSPLASH_OFFSET(SequenceSetupCommand026FA258, mFlag, 0x20);
PAINTSPLASH_OFFSET(SequenceSetupCommand026FA258, mSecondFlag, 0x21);
PAINTSPLASH_OFFSET(SequenceSetupCommand026FA258, mFourth, 0x24);
PAINTSPLASH_OFFSET(SequenceSetupCommand026FA258, mFifth, 0x28);

static void sendSetupValues026FA258(SequenceSound026FA258* self, u32 first, u32 second, u32 third, u32 flag, u32 secondFlag, u32 fourth, u32 fifth)
{
    PAINTSPLASH_FUNC(0x026FA258, void, self, first, second, third, flag, secondFlag, fourth, fifth);
    u32 manager = gabi::call<u32>(0x026D2DC4);
    u32 commandAddress = gabi::call<u32>(0x026D3178, manager, 0x2Cu);
    SequenceSetupCommand026FA258* command = gabi::at<SequenceSetupCommand026FA258>(commandAddress);
    command->mPlayer = gabi::ea(self) + 0x2A8, command->mThird = third, command->mId = 15,
        command->mSecondFlag = (u8)secondFlag, command->mFifth = fifth, command->mFlag = (u8)flag,
        command->mFourth = fourth, command->mSecond = second, command->mFirst = first;
    gabi::call<void>(0x026D2EC4, manager, commandAddress);
}

VERIFY(0x026FA258, sendSetupValues026FA258);
