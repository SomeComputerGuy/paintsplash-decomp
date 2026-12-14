#include "paintsplash.h"

static void call0216C680WithGlobal100B5F4C_0212E428()
{
    PAINTSPLASH_FUNC(0x0212E428, void);
    u32 instance = *gabi::at<be<u32>>(0x100B5F4Cu);
    gabi::call<void>(0x0216C680, instance);
}

VERIFY(0x0212E428, call0216C680WithGlobal100B5F4C_0212E428);
