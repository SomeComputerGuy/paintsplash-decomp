#include "paintsplash.h"

static void func_02319A50(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02319A50, void, arg0, arg1);
    gabi::call<void>(0x023193E4, arg1);
}

VERIFY(0x02319A50, func_02319A50);
