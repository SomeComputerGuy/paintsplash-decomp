#include "paintsplash.h"

static void callWithGlobalObject_02319058()
{
    PAINTSPLASH_FUNC(0x02319058, void);
    u32 object = gabi::load<u32>(0x100B5110u);
    if (!object) return;
    gabi::call<void>(0x02318FF0, object, 3u);
}

VERIFY(0x02319058, callWithGlobalObject_02319058);
