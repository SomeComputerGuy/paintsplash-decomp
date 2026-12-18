#include "paintsplash.h"

static void func_02300AB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02300AB4, void, arg0);
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    u32 temp_r30;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    callRet0 = gabi::call<s32>(0x023006D0);
    temp_r30 = gabi::load<u32>(gabi::load<u32>(callRet0 + 0x1BC));
    callRet1 = gabi::call<s32>(0x02379F54, gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x02362EA8, callRet1, gabi::load<s32>(gabi::load<s32>(temp_r30 + 0x19C) * 4 + gabi::load<s32>(temp_r30 + 0x180)));
    callRet2 = gabi::call<s32>(0x02379F54, gabi::load<s32>(arg0 + 0x10));
    gabi::call<void>(0x02362EA8, callRet2, gabi::load<s32>(gabi::load<s32>(temp_r30 + 0x19C) * 4 + gabi::load<s32>(temp_r30 + 0x180)));
    gabi::call<void>(0x023007D8, arg0, arg0 + 0x8948);
    temp_r3 = gabi::load<s32>(arg0 + 0x1C);
    if (temp_r3 != 0) {
        callRet3 = gabi::call<s32>(0x02379F54, temp_r3);
        gabi::store<s8>(gabi::load<u32>(callRet3 + 0x178) + 0x1D, (s8)1);
    }
    temp_r4 = gabi::load<s32>(arg0 + 0x78);
    if (temp_r4 != 0) {
        gabi::call<void>(0x02300A8C, arg0, temp_r4, 0);
        gabi::call<void>(0x022F2CD8, gabi::load<s32>(arg0 + 0x78), 0x10129CC8);
        callRet4 = gabi::call<s32>(0x022FC1A4);
        gabi::call<void>(0x022F2D2C, gabi::load<s32>(arg0 + 0x78), callRet4);
    }
    temp_r4_2 = gabi::load<s32>(arg0 + 0x7C);
    if (temp_r4_2 != 0) {
        gabi::call<void>(0x02300A8C, arg0, temp_r4_2, 1);
        gabi::call<void>(0x022F2CD8, gabi::load<s32>(arg0 + 0x7C), 0x10129CC8);
    }
    gabi::store<s32>(arg0 + 0x24, 2);
}

VERIFY(0x02300AB4, func_02300AB4);
