#include "paintsplash.h"

static void func_020067D4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020067D4, void, arg0, arg1, arg2);
    u32 temp_r3;
    s32 callRet0;

    gabi::store<s32>(arg0 + 0x18, arg2);
    if (arg2 & 0x40000000 || arg2 & 0x1C000000) {
        gabi::store<s32>(arg0 + 0x10, gabi::load<s32>(arg1));
        return;
    }
    temp_r3 = gabi::load<u32>(arg0 + 8);
    gabi::store<s32>(arg0 + 0x10, 0); gabi::store<s32>(arg0 + 0x14, 0);
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1EC), temp_r3, gabi::load<s32>(arg0 + 0x18));
    gabi::call<void>(0xC0004888, arg0 + 0x10, arg1, callRet0);
}

VERIFY(0x020067D4, func_020067D4);
