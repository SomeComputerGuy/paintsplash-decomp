#include "paintsplash.h"

static void func_026FE4F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026FE4F8, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r3;
    u32 temp_r0;
    u32 temp_r3_2;
    s8 callRet0;
    s8 callRet1;

    if ((s32)gabi::load<u8>(arg0 + 0x2F5) == 0) {
        temp_r3 = gabi::call<s32>(0x026DD398);
        temp_r3_2 = (u32)gabi::call<s32>(0x026D3178, temp_r3, 0x94);
        gabi::store<s32>(temp_r3_2 + 4, 0x37);
        if (gabi::load<s32>(arg0 + 0x14) != 0) {
            temp_r0 = gabi::load<u32>(arg0 + 0x1C);
            if (temp_r0 >= 1) {
                if (temp_r0 != 1) {
                    goto block_8;
                }
                callRet0 = gabi::call<s8>(0x026FE1CC, arg0, (s32)temp_r3_2, arg1, arg2, arg3);
                gabi::store<s8>(temp_r3_2 + 0x14, callRet0);
                gabi::store<s32>(temp_r3_2 + 0x10, gabi::load<s32>(arg0 + 0x10));
                gabi::call<void>(0x026D2EC4, temp_r3, (s32)temp_r3_2);
                gabi::call<void>(0x026D2F00, temp_r3, 1);
                return;
            }
            callRet1 = gabi::call<s8>(0x026FDD38, arg0, (s32)temp_r3_2, arg1, arg2, arg3, arg4);
            gabi::store<s8>(temp_r3_2 + 0x14, callRet1);
            gabi::store<s32>(temp_r3_2 + 0x10, gabi::load<s32>(arg0 + 0x10));
            gabi::call<void>(0x026D2EC4, temp_r3, (s32)temp_r3_2);
            gabi::call<void>(0x026D2F00, temp_r3, 1);
            return;
        }
block_8:
        gabi::store<s8>(temp_r3_2 + 0x14, (s8)0);
        gabi::store<s32>(temp_r3_2 + 0x10, gabi::load<s32>(arg0 + 0x10));
        gabi::call<void>(0x026D2EC4, temp_r3, (s32)temp_r3_2);
        gabi::call<void>(0x026D2F00, temp_r3, 1);
    }
}

VERIFY(0x026FE4F8, func_026FE4F8);
