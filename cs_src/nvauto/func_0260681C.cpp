#include "paintsplash.h"

static void func_0260681C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0260681C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xC, arg1);
    gabi::call<void>(0x02606780, arg0);
}

VERIFY(0x0260681C, func_0260681C);
