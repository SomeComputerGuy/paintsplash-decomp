#include "paintsplash.h"

struct StateObject0230793C {
    u8 _pad0x0[0xC];
    be<u32> mState0xC;
};
PAINTSPLASH_OFFSET(StateObject0230793C, mState0xC, 0xC);

static u32 setStateTwoIfCheckReturnsZero_0230793C(u32 self)
{
    PAINTSPLASH_FUNC(0x0230793C, u32, self);
    u32 inner = gabi::call<u32>(0x02306A78, self);
    u32 result = gabi::call<u32>(0x02301F88, inner);
    if (result == 0u) gabi::at<StateObject0230793C>(self)->mState0xC = 2u;
    return result;
}

VERIFY(0x0230793C, setStateTwoIfCheckReturnsZero_0230793C);
