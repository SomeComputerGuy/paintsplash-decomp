#include "paintsplash.h"

static void func_0274F5E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0274F5E8, void, arg0);
    gabi::call<void>(0xC0004748, gabi::load<s32>(arg0 + 0x6A8));
}

VERIFY(0x0274F5E8, func_0274F5E8);
