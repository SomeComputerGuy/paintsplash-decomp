#include "paintsplash.h"

static void func_02349BF8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02349BF8, void, arg0, arg1);
    gabi::call<void>(0x024140A0, arg1);
}

VERIFY(0x02349BF8, func_02349BF8);
