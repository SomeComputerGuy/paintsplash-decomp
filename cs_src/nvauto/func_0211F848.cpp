#include "paintsplash.h"

static void func_0211F848(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211F848, void, arg0);
    gabi::call<void>(0x02121F64, gabi::load<s32>(arg0 + 0x18));
}

VERIFY(0x0211F848, func_0211F848);
