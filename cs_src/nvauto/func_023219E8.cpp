#include "paintsplash.h"

static void func_023219E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023219E8, void, arg0);
    gabi::call<s32>(0x0231B148, arg0, 0);
    gabi::store<s8>(arg0 + 0xCC5, (s8)1);
}

VERIFY(0x023219E8, func_023219E8);
