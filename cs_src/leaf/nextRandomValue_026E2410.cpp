#include "paintsplash.h"

struct RandomState026E2410 {
    be<u32> mState;
};

PAINTSPLASH_OFFSET(RandomState026E2410, mState, 0x0);

static u32 nextRandomValue_026E2410()
{
    PAINTSPLASH_FUNC(0x026E2410, u32);
    RandomState026E2410* state = gabi::at<RandomState026E2410>(0x100CE534u);
    u32 next = state->mState * 0x0019660Du + 0x3C6EF35Fu;
    state->mState = next;
    return next >> 16;
}

VERIFY(0x026E2410, nextRandomValue_026E2410);
