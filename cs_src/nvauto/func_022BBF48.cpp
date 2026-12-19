#include "paintsplash.h"

static s32 func_022BBF48(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022BBF48, s32, arg0, arg1);
    gabi::NativeFrame<0xD8u> frame;
    s32 temp_r29;
    s32 temp_r31;
    s32 temp_r31_2;
    u32 var_r10;
    u32 var_r11;
    u32 var_r12;
    u32 var_r12_2;
    u8 temp_r0;
    u8 temp_r6;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    callRet0 = gabi::call<s32>(0x022076F0, arg1);
    temp_r29 = gabi::load<s32>(callRet0 + 8); var_r11 = (u32)(arg0 + 0x7954);
    var_r12 = (u32)(temp_r29 - 1);
loop_1:
    var_r11 += 1;
    temp_r6 = gabi::load<u8>(var_r11);
    var_r12 += 1;
    temp_r0 = gabi::load<u8>(var_r12);
    if (temp_r6 == temp_r0) {
        if (temp_r6 != 0) {
            goto loop_1;
        }
    }
    if (temp_r6 - temp_r0 != 0) {
        gabi::call<void>(0x022BBEC0, arg0, 0);
        gabi::call<void>(0x02746684, arg0 + 0x7955, temp_r29);
        if ((s32)gabi::load<u8>(arg0 + 0x7849) != 0) {
            gabi::call<void>(0x02746684, (s32)(frame + 0x28), arg1);
            gabi::store<s8>((frame + 0x2E), (s8)0);
            gabi::call<void>(0x0211E278, (s32)(frame + 0x8), (s32)(frame + 0x28));
            callRet1 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x8));
            callRet2 = gabi::call<s32>(0x022150C8, callRet1);
            if (callRet2 != 0) {
                gabi::call<void>(0x02011918, (s32)(frame + 0x68), 0, 0);
                var_r12_2 = 0x1002F48Fu;
                do {
                    var_r12_2 += 1;
                } while ((s32)gabi::load<u8>(var_r12_2) != 0);
                gabi::call<void>(0x02012844, (s32)(frame + 0x68), 0x1002F490, (s32)(var_r12_2 - 0x1002F490));
                temp_r31 = gabi::call<s32>(0x02011E5C, (s32)(frame + 0x68), (s32)(frame + 0x8), 0, -1);
                gabi::call<void>(0x02011918, (s32)(frame + 0x48), 0, 0);
                gabi::call<void>(0x02011D3C, (s32)(frame + 0x48), temp_r31, 0, -1);
                gabi::call<void>(0x02011918, (s32)(frame + 0x68), 1, 0);
                gabi::call<void>(0x02011918, (s32)(frame + 0x88), 0, 0);
                gabi::call<void>(0x02011D3C, (s32)(frame + 0x88), (s32)(frame + 0x48), 0, -1);
                var_r10 = 0x1002F497u;
                do {
                    var_r10 += 1;
                } while ((s32)gabi::load<u8>(var_r10) != 0);
                temp_r31_2 = gabi::call<s32>(0x02011F80, (s32)(frame + 0x88), 0x1002F498, (s32)(var_r10 - 0x1002F498));
                gabi::call<void>(0x02011918, (s32)(frame + 0x28), 0, 0);
                gabi::call<void>(0x02011D3C, (s32)(frame + 0x28), temp_r31_2, 0, -1);
                gabi::call<void>(0x02011918, (s32)(frame + 0x88), 1, 0);
                callRet3 = gabi::call<s32>(0x0211E314, (s32)(frame + 0xA8), (s32)(frame + 0x28));
                gabi::call<void>(0x02011D3C, (s32)(frame + 0x8), callRet3, 0, -1);
                gabi::call<void>(0x02011918, (s32)(frame + 0xA8), 1, 0);
                gabi::call<void>(0x02011918, (s32)(frame + 0x28), 1, 0);
                gabi::call<void>(0x02011918, (s32)(frame + 0x48), 1, 0);
                callRet4 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x8));
                callRet5 = gabi::call<s32>(0x022BAA5C, arg0, callRet4);
                if (callRet5 != 0) {
                    gabi::call<void>(0x022BACF4, arg0, 3);
                    callRet6 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x8));
                    gabi::call<void>(0x022BB238, arg0, callRet6);
                    gabi::call<void>(0x022BACF4, arg0, 0);
                    gabi::call<void>(0x02011918, (s32)(frame + 0x8), 1, 0);
                    return 1;
                }
                gabi::call<void>(0x02011918, (s32)(frame + 0x8), 1, 0);
                return 0;
            }
            gabi::call<void>(0x02011918, (s32)(frame + 0x8), 1, 0);
            return 1;
        }
    }
    return 1;
}

VERIFY(0x022BBF48, func_022BBF48);
