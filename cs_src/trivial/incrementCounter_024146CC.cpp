#include "paintsplash.h"

struct Counter024146CC {
    be<u32> mCount;
};

static void incrementCounter_024146CC(u32 unusedArgR3, u32 unusedArgR4, Counter024146CC* counter)
{
    PAINTSPLASH_FUNC(0x024146CC, void, unusedArgR3, unusedArgR4, counter);
    (void)unusedArgR3;
    (void)unusedArgR4;
    counter->mCount += 1u;
}

VERIFY(0x024146CC, incrementCounter_024146CC);
