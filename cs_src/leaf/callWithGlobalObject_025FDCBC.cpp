#include "paintsplash.h"

static void callWithGlobalObject_025FDCBC()
{
    PAINTSPLASH_FUNC(0x025FDCBC, void);
    gabi::call<void>(0x025E0E60, gabi::load<u32>(0x100B5EC4u), 0x1008CDD8u);
}

VERIFY(0x025FDCBC, callWithGlobalObject_025FDCBC);
