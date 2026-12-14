#include "paintsplash.h"

static void call0216C5E4WithGlobal100B5F4C_0212E410()
{
    PAINTSPLASH_FUNC(0x0212E410, void);
    u32 instance = *gabi::at<be<u32>>(0x100B5F4Cu);
    gabi::call<void>(0x0216C5E4, instance);
}

VERIFY(0x0212E410, call0216C5E4WithGlobal100B5F4C_0212E410);
