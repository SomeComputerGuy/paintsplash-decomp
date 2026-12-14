#include "paintsplash.h"

static void call0216C54C_0212E3F8(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x0212E3F8, void, unused, value);
    u32 instance = *gabi::at<be<u32>>(0x100B5F4Cu);
    gabi::call<void>(0x0216C54C, instance, value);
}

VERIFY(0x0212E3F8, call0216C54C_0212E3F8);
