#include "paintsplash.h"

static void func_025E7CDC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025E7CDC, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x4C, arg1);
}

VERIFY(0x025E7CDC, func_025E7CDC);
