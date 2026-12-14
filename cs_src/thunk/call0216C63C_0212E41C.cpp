#include "paintsplash.h"

static void call0216C63C_0212E41C()
{
    PAINTSPLASH_FUNC(0x0212E41C, void);
    u32 instance = *gabi::at<be<u32>>(0x100B5F4Cu);
    gabi::call<void>(0x0216C63C, instance);
}

VERIFY(0x0212E41C, call0216C63C_0212E41C);
