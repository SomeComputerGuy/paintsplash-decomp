#include "paintsplash.h"

static void func_02178A90(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02178A90, void, arg0);
    gabi::call<void>(0x021302F0, arg0);
}

VERIFY(0x02178A90, func_02178A90);
