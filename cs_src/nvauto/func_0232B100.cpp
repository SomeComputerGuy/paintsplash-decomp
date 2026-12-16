#include "paintsplash.h"

static void func_0232B100(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0232B100, void, arg0);
    gabi::call<s32>(0x021DF530, gabi::call<s32>(0x02265704, arg0), 0);
    gabi::call<s32>(0x021DF4B0, gabi::call<s32>(0x02265704, arg0), 1);
    gabi::call<s32>(0x0224FD8C, gabi::call<s32>(0x0226846C, arg0));
}

VERIFY(0x0232B100, func_0232B100);
