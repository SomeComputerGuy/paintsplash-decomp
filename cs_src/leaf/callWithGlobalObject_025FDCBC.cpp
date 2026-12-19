#include "paintsplash.h"
#include "g_globals.h"

static void callWithGlobalObject_025FDCBC()
{
    PAINTSPLASH_FUNC(0x025FDCBC, void);
    gabi::call<void>(0x025E0E60, g_100B5EC4.get(), 0x1008CDD8u);
}

VERIFY(0x025FDCBC, callWithGlobalObject_025FDCBC);
