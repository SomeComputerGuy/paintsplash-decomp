#include "paintsplash.h"

static void callWithGlobalObject_025FDCD0()
{
    PAINTSPLASH_FUNC(0x025FDCD0, void);
    gabi::call<void>(0x025E0DB0, gabi::load<u32>(0x100B5EC4u), 0x1008CDE8u);
}

VERIFY(0x025FDCD0, callWithGlobalObject_025FDCD0);
