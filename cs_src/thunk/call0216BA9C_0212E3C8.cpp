#include "paintsplash.h"

static void call0216BA9C_0212E3C8()
{
    PAINTSPLASH_FUNC(0x0212E3C8, void);
    u32 instance = *gabi::at<be<u32>>(0x100B5F4Cu);
    gabi::call<void>(0x0216BA9C, instance);
}

VERIFY(0x0212E3C8, call0216BA9C_0212E3C8);
