#include "paintsplash.h"

static s32 func_0214E4D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0214E4D0, s32, arg0);
    return gabi::load<s32>(arg0 + 0x2EC);
}

VERIFY(0x0214E4D0, func_0214E4D0);
