#include "paintsplash.h"

struct State025DDE50 {
    be<s32> mValue0x00;
};

static u32 isGlobalMissingOrThree_025DDE50()
{
    PAINTSPLASH_FUNC(0x025DDE50, u32);
    u32 holder = gabi::load<u32>(0x100B5F88u);
    if (holder == 0u) {
        return 1u;
    }
    if (gabi::at<State025DDE50>(holder)->mValue0x00 == 3) {
        return 1u;
    }
    return 0u;
}

VERIFY(0x025DDE50, isGlobalMissingOrThree_025DDE50);
