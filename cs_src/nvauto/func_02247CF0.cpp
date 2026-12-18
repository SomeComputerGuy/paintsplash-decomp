#include "paintsplash.h"

static void func_02247CF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02247CF0, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r27;
    s32 temp_r3;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 var_r26;
    s32 var_r28;
    s32 var_r29;
    u32 var_r4;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    var_r26 = arg3;
    if (arg4 == 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x64) + 0x14), arg1 + 0x60, arg1, arg2, arg3, arg4);
        callRet0 = gabi::call<s32>(0x0231FD88, arg2, gabi::load<s32>(arg1 + 0x60));
        if (callRet0 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x64) + 0x14), arg1 + 0x60);
            gabi::call<void>(0x0231DE44, arg2, gabi::load<s32>(arg1 + 0x60));
        }
    } else {
        temp_r3 = gabi::call<s32>(0x02247770, arg0, arg1, arg2);
        if (temp_r3 != 0) {
            temp_r27 = gabi::call<s32>(0x0228553C, temp_r3);
            callRet1 = gabi::call<s32>(0x02247C64, arg1, temp_r3);
            if (callRet1 != 0) {
                var_r29 = 0x40; var_r28 = 0x10;
                temp_ret = gabi::call<s32>(0x0231FC88, arg2); temp_retR4 = gabi::cpu->r[4];
                var_r4 = temp_retR4;
                if (temp_ret == 0) {
                    goto block_8;
                }
                goto block_12;
            }
            var_r29 = 4; var_r28 = 1;
            temp_ret_2 = gabi::call<s32>(0x0231FC88, arg2); temp_ret_2R4 = gabi::cpu->r[4];
            var_r4 = temp_ret_2R4;
            if (temp_ret_2 == 0) {
block_8:
                if (temp_r27 & var_r28) {
                    if (var_r26 == 0) {
                        var_r26 = 2;
                    }
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x64) + 0x14), arg1 + 0x60, (s32)var_r4);
                    gabi::call<void>(0x0231DC18, arg2, gabi::load<s32>(arg1 + 0x60), var_r26);
                }
            } else {
block_12:
                if (temp_r27 & var_r29) {
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x64) + 0x14), arg1 + 0x60);
                    gabi::call<void>(0x0231DE44, arg2, gabi::load<s32>(arg1 + 0x60));
                    return;
                }
                callRet2 = gabi::call<s32>(0x0231B2BC, arg2);
                if (gabi::load<s32>(callRet2) != 0) {
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x64) + 0x14), arg1 + 0x60, (s32)var_r4);
                    gabi::call<void>(0x0231DE44, arg2, gabi::load<s32>(arg1 + 0x60));
                }
            }
        }
    }
}

VERIFY(0x02247CF0, func_02247CF0);
