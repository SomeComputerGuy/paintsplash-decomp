#include "paintsplash.h"

static u32 forwardToGlobal_023E0ED8()
{
    PAINTSPLASH_FUNC(0x023E0ED8, u32);
    return gabi::call<u32>(0x023FF470, gabi::at<be<u32>>(0x100B59F8u)[0].get());
}

VERIFY(0x023E0ED8, forwardToGlobal_023E0ED8);
