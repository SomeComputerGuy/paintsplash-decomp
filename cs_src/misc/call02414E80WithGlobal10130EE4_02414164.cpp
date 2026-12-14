#include "paintsplash.h"

static void call02414E80WithGlobal10130EE4_02414164(u32 arg3)
{
    PAINTSPLASH_FUNC(0x02414164, void, arg3);
    gabi::call<void>(0x02414E80, gabi::at<u32>(0x10130EE4u & ~3u), arg3);
}

VERIFY(0x02414164, call02414E80WithGlobal10130EE4_02414164);
