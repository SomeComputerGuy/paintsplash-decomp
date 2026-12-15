#include "paintsplash.h"

struct StateObject0230DE38 {
    u8 _pad0x0[0xC];
    be<u32> mState0xC;
};
PAINTSPLASH_OFFSET(StateObject0230DE38, mState0xC, 0xC);

static u32 setStateFiveIfCheckReturnsZero_0230DE38(u32 self)
{
    PAINTSPLASH_FUNC(0x0230DE38, u32, self);
    u32 inner = gabi::call<u32>(0x02306A78, self);
    u32 result = gabi::call<u32>(0x02301F88, inner);
    if (result == 0u) gabi::at<StateObject0230DE38>(self)->mState0xC = 5u;
    return result;
}

VERIFY(0x0230DE38, setStateFiveIfCheckReturnsZero_0230DE38);
