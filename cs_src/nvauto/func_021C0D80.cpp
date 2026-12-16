#include "paintsplash.h"

static void func_021C0D80(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C0D80, void, arg0, arg1);
    gabi::call<s32>(0x021671E4, gabi::call<s32>(0x02134BE0, gabi::call<s32>(0x02414A40, arg0 + 0x2BB8)), arg1);
}

VERIFY(0x021C0D80, func_021C0D80);
