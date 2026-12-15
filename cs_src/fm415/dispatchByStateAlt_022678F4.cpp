#include "paintsplash.h"

struct DispatchInner022678F4 {
    u8 _pad0x10C[0x10C];
    be<u32> mFunc0x10C;
};

struct DispatchSelf022678F4 {
    u8 _pad0x930[0x930];
    be<u32> mState0x930;
    u8 _pad0x934[0x40];
    be<u32> mOwner0x974;
};

PAINTSPLASH_OFFSET(DispatchInner022678F4, mFunc0x10C, 0x10C);
PAINTSPLASH_OFFSET(DispatchSelf022678F4, mState0x930, 0x930);
PAINTSPLASH_OFFSET(DispatchSelf022678F4, mOwner0x974, 0x974);

static u32 dispatchByStateAlt_022678F4(DispatchSelf022678F4* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022678F4, u32, self, argument);
    u32 state = self->mState0x930;
    if ((s32)state == 0) {
        u32 owner = self->mOwner0x974;
        u32 func = gabi::at<DispatchInner022678F4>(owner)->mFunc0x10C;
        return gabi::call_ptr<u32>(func, self, argument, 0u, 0u);
    }
    return gabi::call<u32>(0x022595B8, state, self, argument);
}

VERIFY(0x022678F4, dispatchByStateAlt_022678F4);
