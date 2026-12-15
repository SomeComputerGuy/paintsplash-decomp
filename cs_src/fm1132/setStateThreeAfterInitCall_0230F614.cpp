#include "paintsplash.h"

struct StateObject0230F614 {
    u8 _pad0x0[0xC];
    be<u32> mState0xC;
};
PAINTSPLASH_OFFSET(StateObject0230F614, mState0xC, 0xC);

static u32 setStateThreeAfterInitCall_0230F614(u32 self)
{
    PAINTSPLASH_FUNC(0x0230F614, u32, self);
    u32 inner = gabi::call<u32>(0x02306A78, self);
    u32 result = gabi::call<u32>(0x02301ED0, inner, 14u, 0u);
    gabi::at<StateObject0230F614>(self)->mState0xC = 3u;
    return result;
}

VERIFY(0x0230F614, setStateThreeAfterInitCall_0230F614);
