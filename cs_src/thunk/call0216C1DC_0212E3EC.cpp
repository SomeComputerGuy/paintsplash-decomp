#include "paintsplash.h"

static void call0216C1DC_0212E3EC()
{
    PAINTSPLASH_FUNC(0x0212E3EC, void);
    u32 instance = *gabi::at<be<u32>>(0x100B5F4Cu);
    gabi::call<void>(0x0216C1DC, instance);
}

VERIFY(0x0212E3EC, call0216C1DC_0212E3EC);
