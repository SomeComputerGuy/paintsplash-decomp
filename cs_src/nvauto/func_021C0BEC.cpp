#include "paintsplash.h"

static void func_021C0BEC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021C0BEC, void, arg0, arg1, arg2);
    gabi::call<s32>(0x021665E4, gabi::call<s32>(0x02134BE0, gabi::call<s32>(0x02414A40, arg0 + 0x2BB8)), arg1, arg2);
}

VERIFY(0x021C0BEC, func_021C0BEC);
