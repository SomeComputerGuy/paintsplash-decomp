#include "paintsplash.h"
#include "g_globals.h"

static void callWithGlobalObject_02319058()
{
    PAINTSPLASH_FUNC(0x02319058, void);
    u32 object = g_100B5110.get();
    if (!object) return;
    gabi::call<void>(0x02318FF0, object, 3u);
}

VERIFY(0x02319058, callWithGlobalObject_02319058);
