#include "paintsplash.h"

struct Counter02748654 {
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(Counter02748654, mCount, 0x0);

static void decrementCounterUnlessSentinel_02748654(s32 value, Counter02748654* counter)
{
    PAINTSPLASH_FUNC(0x02748654, void, value, counter);
    if (value == 0 || value == -1) return;
    counter->mCount -= 1;
}

VERIFY(0x02748654, decrementCounterUnlessSentinel_02748654);
