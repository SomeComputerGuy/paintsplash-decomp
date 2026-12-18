#include "paintsplash.h"

static void func_0211F840(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211F840, void, arg0);
    gabi::call<void>(0x02121F4C, gabi::load<s32>(arg0 + 0x18));
}

VERIFY(0x0211F840, func_0211F840);
