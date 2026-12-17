#include "paintsplash.h"

static void func_02268A1C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02268A1C, void, arg0, arg1, arg2);
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x02268A14, arg0);
    if (iVar1 == 0) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x974)) + 0x1fc)), arg0);
    }
    return;
}

VERIFY(0x02268A1C, func_02268A1C);
