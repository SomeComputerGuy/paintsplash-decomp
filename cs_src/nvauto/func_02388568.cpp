#include "paintsplash.h"

static void func_02388568(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02388568, void, arg0, arg1, arg2);
    gabi::call<void>(0x023884B8, gabi::load<s32>(arg0 + 4), arg1, arg2);
}

VERIFY(0x02388568, func_02388568);
