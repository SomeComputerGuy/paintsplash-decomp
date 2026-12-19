#include "paintsplash.h"
#include "g_globals.h"

static void callWithGlobal100B5F28_0222CBB0(u8* self)
{
    PAINTSPLASH_FUNC(0x0222CBB0, void, self);
    gabi::call<void>(0x022303E4, gabi::at<u8>(g_100B5F28.get()), self);
}

VERIFY(0x0222CBB0, callWithGlobal100B5F28_0222CBB0);
