#include "paintsplash.h"

static void func_021BD12C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021BD12C, void, arg0, arg1, arg2, arg3, arg4);
    gabi::call<s32>(0x021649BC, gabi::call<s32>(0x02166BEC, gabi::call<s32>(0x02134BE0, gabi::call<s32>(0x02414A40, arg0 + 0x2BB8)), 0), arg1, arg2, arg3, arg4);
    gabi::call<s32>(0x02136CC4, arg2, arg3, arg4);
}

VERIFY(0x021BD12C, func_021BD12C);
