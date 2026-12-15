#include "paintsplash.h"

struct ShutdownTarget021140F4 {
    u8 _opaque;
};

static void shutdownGlobals_021140F4()
{
    PAINTSPLASH_FUNC(0x021140F4, void);
    gabi::call<void>(0x02114940, gabi::at<ShutdownTarget021140F4>(0x100D56E8u), 0u);
    gabi::call<void>(0x0274626C, gabi::at<ShutdownTarget021140F4>(0x100B3348u));
    gabi::call<void>(0x02114B88, gabi::at<ShutdownTarget021140F4>(0x100D56F8u), 0u);
    gabi::call<void>(0x0274626C, gabi::at<ShutdownTarget021140F4>(0x100B3354u));
}

VERIFY(0x021140F4, shutdownGlobals_021140F4);
