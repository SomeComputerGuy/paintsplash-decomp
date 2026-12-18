#include "paintsplash.h"

static void func_0231A088(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231A088, void, arg0, arg1);
    gabi::call<void>(0x023193E4, arg1);
}

VERIFY(0x0231A088, func_0231A088);
