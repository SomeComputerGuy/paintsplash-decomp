#include "paintsplash.h"

static void func_0205BBEC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0205BBEC, void, arg0, arg1, arg2);
    s32 iVar1;

    if (arg2 != 0) {
        gabi::call<void>(0x02051350, arg1, 4, (s32)gabi::load<s16>((u32)(arg1 + 0x52)));
        gabi::call<void>(0x020A7124, arg1 + 0x40, 1);
        return;
    }
    iVar1 = gabi::call<s32>(0x020A7614, arg1 + 0x40);
    if (iVar1 == 1) {
        gabi::call<void>(0x02051350, arg1, 3, (s32)gabi::load<s16>((u32)(arg1 + 0x52)));
        return;
    }
    gabi::call<void>(0x02051350, arg1, 0xb3, (s32)gabi::load<s16>((u32)(arg1 + 0x52)));
    return;
}

VERIFY(0x0205BBEC, func_0205BBEC);
