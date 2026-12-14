#include "paintsplash.h"

static void call0216BCD4_0212E3D4(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x0212E3D4, void, unused, value);
    u32 instance = *gabi::at<be<u32>>(0x100B5F4Cu);
    gabi::call<void>(0x0216BCD4, instance, value);
}

VERIFY(0x0212E3D4, call0216BCD4_0212E3D4);
