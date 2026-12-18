#include "paintsplash.h"

static void func_02158F44(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02158F44, void, arg0);
    gabi::call<void>(0x02158EA4, arg0 - 8);
}

VERIFY(0x02158F44, func_02158F44);
