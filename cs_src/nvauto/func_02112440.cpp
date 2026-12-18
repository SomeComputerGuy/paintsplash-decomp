#include "paintsplash.h"

static void func_02112440(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02112440, void, arg0);
    gabi::call<void>(0x0210E2F8);
}

VERIFY(0x02112440, func_02112440);
