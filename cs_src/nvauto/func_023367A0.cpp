#include "paintsplash.h"

static void func_023367A0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023367A0, void, arg0, arg1);
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    gabi::call<void>(0x02330838, arg1);
    callRet0 = gabi::call<s32>(0x0231B9C8, arg1);
    if (gabi::load<u32>(callRet0 + 0x54) >> 6 & 1) {
        callRet1 = gabi::call<s32>(0x0231B2BC, arg1);
        if (!(gabi::load<u32>(callRet1) >> 1 & 1)) {
            callRet2 = gabi::call<s32>(0x0231B9C8, arg1);
            if (gabi::load<u32>(callRet2 + 0x54) >> 0xB & 1) {
                gabi::call<void>(0x0232C8A4, arg1, 0);
                gabi::call<void>(0x0232C9D8, arg1);
                callRet3 = gabi::call<s32>(0x02335A24, arg1);
                if (callRet3 != 0) {
                    goto block_7;
                }
            } else {
                gabi::call<void>(0x0232C89C, arg1, 0);
                goto block_6;
            }
        } else {
block_6:
            gabi::call<void>(0x0232C9D8, arg1);
            callRet4 = gabi::call<s32>(0x02335A24, arg1);
            if (callRet4 != 0) {
block_7:
                gabi::call<void>(0x0232DF80, arg1);
                temp_r3 = (u32)gabi::call<s32>(0x0231B9C8, arg1);
                gabi::store<s32>(temp_r3 + 0x54, (s32)(gabi::load<s32>(temp_r3 + 0x54) & 0xFFFFFFBFu));
                temp_r3_2 = (u32)gabi::call<s32>(0x0231B9C8, arg1);
                gabi::store<s32>(temp_r3_2 + 0x54, (s32)(gabi::load<s32>(temp_r3_2 + 0x54) & 0xFFFFF7FFu));
            }
        }
    }
}

VERIFY(0x023367A0, func_023367A0);
