#include "paintsplash.h"

static void func_023072C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023072C8, void, arg0);
    s32 temp_r12;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02306A78, arg0);
    temp_r12 = gabi::load<s32>(callRet0 + 0x8918);
    if (temp_r12 != 1 && temp_r12 != 4 && (gabi::load<s32>(gabi::call<s32>(0x02306A78, arg0) + 0x8918) != 5 || (s32)gabi::load<u8>(gabi::call<s32>(0x02306A78, arg0) + 0x8918 + 8) != 0)) {
        gabi::call<void>(0x02306AC4, arg0);
        gabi::call<void>(0x0230C280, (s32)gabi::cpu->r[3], 1);
    }
}

VERIFY(0x023072C8, func_023072C8);
