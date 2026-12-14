#include "paintsplash.h"

static void call0216BD58_0212E3E0()
{
    PAINTSPLASH_FUNC(0x0212E3E0, void);
    u32 instance = *gabi::at<be<u32>>(0x100B5F4Cu);
    gabi::call<void>(0x0216BD58, instance);
}

VERIFY(0x0212E3E0, call0216BD58_0212E3E0);
