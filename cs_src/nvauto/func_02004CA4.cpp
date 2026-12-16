#include "paintsplash.h"

static void func_02004CA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02004CA4, void, arg0);
    gabi::call<s32>(0x02004C98, gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0x1C)));
}

VERIFY(0x02004CA4, func_02004CA4);
