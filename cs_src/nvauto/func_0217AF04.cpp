#include "paintsplash.h"

static void func_0217AF04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217AF04, void, arg0);
    gabi::call<s32>(0x02132A68, arg0);
    gabi::store<s32>(arg0 + 0x1EC, 0);
    gabi::store<s32>(arg0 + 0x1F0, 0);
    gabi::store<s32>(arg0 + 0x1F4, 0);
}

VERIFY(0x0217AF04, func_0217AF04);
