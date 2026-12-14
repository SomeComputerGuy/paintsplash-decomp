#include "paintsplash.h"

static void call0217895C_0212E7F0(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x0212E7F0, void, unused, value);
    u32 instance = *gabi::at<be<u32>>(0x100B5F48u);
    gabi::call<void>(0x0217895C, instance, value);
}

VERIFY(0x0212E7F0, call0217895C_0212E7F0);
