#include "paintsplash.h"

static void forwardTo02267328WithZeroThirdArgument_02267360(u32 arg3, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x02267360, void, arg3, arg4, arg5, arg6);
    gabi::call<void>(0x02267328, arg3, arg4, 0u, arg5, arg6);
}

VERIFY(0x02267360, forwardTo02267328WithZeroThirdArgument_02267360);
