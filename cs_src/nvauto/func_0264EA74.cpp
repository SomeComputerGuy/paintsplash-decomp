#include "paintsplash.h"

static void func_0264EA74(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264EA74, void, arg0, arg1);
    gabi::call<void>(0x02651930, gabi::load<s32>(arg0), arg1);
}

VERIFY(0x0264EA74, func_0264EA74);
