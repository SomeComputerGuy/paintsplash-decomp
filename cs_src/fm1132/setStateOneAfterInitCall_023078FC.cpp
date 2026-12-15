#include "paintsplash.h"

struct StateObject023078FC {
    u8 _pad0x0[0xC];
    be<u32> mState0xC;
};
PAINTSPLASH_OFFSET(StateObject023078FC, mState0xC, 0xC);

static u32 setStateOneAfterInitCall_023078FC(u32 self)
{
    PAINTSPLASH_FUNC(0x023078FC, u32, self);
    u32 inner = gabi::call<u32>(0x02306A78, self);
    u32 result = gabi::call<u32>(0x02301ED0, inner, 0u, 1u);
    gabi::at<StateObject023078FC>(self)->mState0xC = 1u;
    return result;
}

VERIFY(0x023078FC, setStateOneAfterInitCall_023078FC);
