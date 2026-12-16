#include "paintsplash.h"

struct DriverCommand026DF328 {
    u8 _pad0x4[0x4];
    be<s32> mId0x4;
};

struct DriverCommandManager026DF328 {
    u8 _pad0x4[0x4];
    be<u32> mDispatch0x4;
    u8 _pad0x248[0x248 - 0x8];
    be<u32> mRetiredQueue0x248;
    u8 _pad0x49C[0x49C - 0x24C];
    be<u32> mPendingCount0x49C;
};

struct Message026DF328 {
    be<u32> mWord0x0;
    u8 _pad0x8[4];
};

PAINTSPLASH_OFFSET(DriverCommand026DF328, mId0x4, 0x4);
PAINTSPLASH_OFFSET(DriverCommandManager026DF328, mDispatch0x4, 0x4);
PAINTSPLASH_OFFSET(DriverCommandManager026DF328, mRetiredQueue0x248, 0x248);
PAINTSPLASH_OFFSET(DriverCommandManager026DF328, mPendingCount0x49C, 0x49C);
PAINTSPLASH_SIZE(Message026DF328, 8);

static s32 executePendingCommand_026DF328(DriverCommandManager026DF328* self)
{
    PAINTSPLASH_FUNC(0x026DF328, s32, self);
    gabi::FrameLocal<Message026DF328> message(sizeof(Message026DF328));
    if (gabi::call<s32>(0x0274F694, gabi::at<u8>(gabi::ea(self) + 0xCu), message.get(), 0) == 0) return 0;
    u32 pendingCountAddr = gabi::ea(self) + 0x49Cu;
    u32 pendingCount;
    do {
        pendingCount = gabi::load_reserved(pendingCountAddr);
    } while (!gabi::store_conditional(pendingCountAddr, pendingCount - 1));
    DriverCommand026DF328* command = gabi::at<DriverCommand026DF328>((u32)message->mWord0x0);
    if (command->mId0x4 != -1) {
        gabi::call_ptr<void>(self->mDispatch0x4, command, command);
        gabi::call<void>(0xC0004710);
    }
    (void)gabi::call<s32>(0x0274F630, gabi::at<u8>(gabi::ea(self) + 0x248u), gabi::at<DriverCommand026DF328>((u32)message->mWord0x0), 1);
    return 1;
}

VERIFY(0x026DF328, executePendingCommand_026DF328);
