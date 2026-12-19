#include "paintsplash.h"
#include "g_globals.h"

static void callWithGlobalObject_025FDCD0()
{
    PAINTSPLASH_FUNC(0x025FDCD0, void);
    gabi::call<void>(0x025E0DB0, g_100B5EC4.get(), 0x1008CDE8u);
}

VERIFY(0x025FDCD0, callWithGlobalObject_025FDCD0);
