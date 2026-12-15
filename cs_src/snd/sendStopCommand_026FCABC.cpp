#include "paintsplash.h"

struct DriverCommand026FCABC {
    u8 _pad0x4[4];
    be<u32> mId0x4;
    u8 _pad0x10[0x10 - 8];
    be<u32> mTarget0x10;
};

struct StreamLoader026FCABC {
    u8 _pad0x10[0x10];
    be<u32> mPlayer0x10;
};

PAINTSPLASH_OFFSET(DriverCommand026FCABC, mId0x4, 0x4);
PAINTSPLASH_OFFSET(DriverCommand026FCABC, mTarget0x10, 0x10);
PAINTSPLASH_OFFSET(StreamLoader026FCABC, mPlayer0x10, 0x10);

static void sendStopCommand_026FCABC(StreamLoader026FCABC* self)
{
    PAINTSPLASH_FUNC(0x026FCABC, void, self);
    u32 manager = gabi::call<u32>(0x026DD398);
    u32 commandAddress = gabi::call<u32>(0x026D3178, manager, 0x14u);
    DriverCommand026FCABC* command = gabi::at<DriverCommand026FCABC>(commandAddress);
    command->mId0x4 = 0x38u;
    command->mTarget0x10 = self->mPlayer0x10;
    gabi::call<void>(0x026D2EC4, manager, commandAddress);
    gabi::call<void>(0x026D2F00, manager, 1u);
}

VERIFY(0x026FCABC, sendStopCommand_026FCABC);
