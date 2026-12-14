#include "paintsplash.h"

static void call0216C598_0212E404(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x0212E404, void, unused, value);
    u32 instance = *gabi::at<be<u32>>(0x100B5F4Cu);
    gabi::call<void>(0x0216C598, instance, value);
}

VERIFY(0x0212E404, call0216C598_0212E404);
