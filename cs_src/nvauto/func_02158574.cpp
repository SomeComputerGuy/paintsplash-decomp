#include "paintsplash.h"

static void func_02158574(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02158574, void, arg0, arg1, arg2);
    if ((gabi::load<s32>(arg0 + 0x218) | gabi::load<s32>(arg0 + 0x21C)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x218) != 0) {
        gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x218)), arg1, arg2, 0, 0);
    }
}

VERIFY(0x02158574, func_02158574);
