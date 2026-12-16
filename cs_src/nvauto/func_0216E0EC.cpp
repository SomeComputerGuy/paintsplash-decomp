#include "paintsplash.h"

static void func_0216E0EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216E0EC, void, arg0);
    gabi::call<s32>(0x021302F0, arg0);
    gabi::store<s32>(arg0 + 0x10, 1);
    gabi::store<s32>(arg0 + 0x14, 0);
}

VERIFY(0x0216E0EC, func_0216E0EC);
