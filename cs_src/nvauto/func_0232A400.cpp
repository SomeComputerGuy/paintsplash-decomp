#include "paintsplash.h"

static void func_0232A400(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0232A400, void, arg0, arg1);
    f32 arg2;
    u32 uVar1;

    gabi::call<void>(0x0232A3BC, arg0, arg1);
    gabi::call<void>(0x02327F14, arg0);
    uVar1 = gabi::call<u32>(0x0231D034, arg0);
    arg2 = gabi::load<f32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc78)) + 0x24));
    if (uVar1 == 0) {
        gabi::call<void>(0x02328860, arg0, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc78)) + 0x34)), arg2);
        gabi::store<u8>((u32)(arg0 + 0xaf0), 0u);
        gabi::call<void>(0x0231F030, arg0);
    } else {
        gabi::call<void>(0x02263498, arg0, arg2);
        gabi::store<u8>((u32)(arg0 + 0xaf0), 0u);
        gabi::call<void>(0x0231F030, arg0);
    }
    return;
}

VERIFY(0x0232A400, func_0232A400);
