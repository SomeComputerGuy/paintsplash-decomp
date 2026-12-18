#include "paintsplash.h"

static void func_0231B608(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231B608, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xB3C, arg1);
}

VERIFY(0x0231B608, func_0231B608);
