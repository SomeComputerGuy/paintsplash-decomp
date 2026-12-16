#include "paintsplash.h"

static void func_02008204(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02008204, void, arg0);
    gabi::call<s32>(0x020081F8, gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0x1C)));
}

VERIFY(0x02008204, func_02008204);
