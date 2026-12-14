#include "paintsplash.h"

static void callWithGlobal100B5F54_022C6DA8(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x022C6DA8, void, unused, value);
    (void)unused;
    u32 global = *gabi::at<be<u32>>(0x100B5F54u & ~3u);
    gabi::call<void>(0x022C6D5C, unused, global, value);
}

VERIFY(0x022C6DA8, callWithGlobal100B5F54_022C6DA8);
