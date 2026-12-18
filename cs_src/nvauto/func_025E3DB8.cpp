#include "paintsplash.h"

static void func_025E3DB8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025E3DB8, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x9C, arg1);
}

VERIFY(0x025E3DB8, func_025E3DB8);
