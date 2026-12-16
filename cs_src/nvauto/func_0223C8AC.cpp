#include "paintsplash.h"

static void func_0223C8AC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0223C8AC, void, arg0, arg1);
    gabi::call<s32>(0x02414A6C, arg0 + 0x2E0, 0);
    gabi::store<s32>(arg0 + 0x1F4, gabi::load<s32>(arg1));
    gabi::store<s32>(arg0 + 0x1F8, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(arg0 + 0x1FC, gabi::load<s32>(arg1 + 8));
}

VERIFY(0x0223C8AC, func_0223C8AC);
