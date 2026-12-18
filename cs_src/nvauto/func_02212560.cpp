#include "paintsplash.h"

static void func_02212560(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02212560, void, arg0, arg1);
    gabi::call<void>(0x022115F4, arg0 + 0x424, arg1);
}

VERIFY(0x02212560, func_02212560);
