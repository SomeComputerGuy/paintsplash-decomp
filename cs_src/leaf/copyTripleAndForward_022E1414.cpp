#include "paintsplash.h"

struct Triple022E1414 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
};

PAINTSPLASH_OFFSET(Triple022E1414, mFirst, 0);
PAINTSPLASH_OFFSET(Triple022E1414, mSecond, 4);
PAINTSPLASH_OFFSET(Triple022E1414, mThird, 8);

static void copyTripleAndForward_022E1414(Triple022E1414* source, u32 second, u32 fourth)
{
    PAINTSPLASH_FUNC(0x022E1414, void, source, second, fourth);
    gabi::FrameLocal<Triple022E1414> local(sizeof(u64));
    local->mFirst = source->mFirst.get(), local->mSecond = source->mSecond.get(), local->mThird = source->mThird.get();
    gabi::call<void>(0x022E12D0u, local.get(), second, 4u, fourth);
}

VERIFY(0x022E1414, copyTripleAndForward_022E1414);
