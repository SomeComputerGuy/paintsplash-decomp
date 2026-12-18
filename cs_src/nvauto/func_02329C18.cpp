#include "paintsplash.h"

static void func_02329C18(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02329C18, void, arg0, arg1);
    f32 arg2;
    u32 uVar1;

    gabi::call<void>(0x02329BD4, arg0, arg1);
    gabi::call<void>(0x02327184, arg0);
    gabi::call<void>(0x02327F14, arg0);
    uVar1 = gabi::call<u32>(0x0231D034, arg0);
    arg2 = gabi::load<f32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc78)) + 0x20));
    if (uVar1 == 0) {
        gabi::call<void>(0x02328860, arg0, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc78)) + 0x30)), arg2);
        return;
    }
    gabi::call<void>(0x02263498, arg0, arg2);
    return;
}

VERIFY(0x02329C18, func_02329C18);
