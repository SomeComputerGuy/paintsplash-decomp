#include "paintsplash.h"

struct Frame_022A0900 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0xC];
};

static void func_022A0900(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A0900, void, arg0, arg1);
    gabi::Local<Frame_022A0900> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r29;
    u32 temp_r3_3;
    s32 callRet0;
    s32 callRet1;

    temp_r3 = gabi::call<s32>(0x022A4EF4, gabi::load<s32>(0x100B5F24u));
    if (temp_r3 != 0 && ((var_r29 = 0), gabi::call<s32>(0x0229AE5C, temp_r3) > 0 != 0)) {
loop_3:
        gabi::call<void>(0x0229AE64, (s32)gabi::ea(frame.get()->sp8), temp_r3, var_r29);
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
            temp_r3_2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
            if (temp_r3_2 != 0 && gabi::load<s32>(temp_r3_2) != 0 && gabi::load<u32>(temp_r3_2 + 0x14) == gabi::load<u32>(gabi::ea(frame.get()->sp10)) && gabi::call<s32>(0x0225D498, gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8))) != 0 && !(0x112000 & gabi::load<s32>(gabi::call<s32>(0x0225B5D8, gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8))) + 0x18)) && gabi::call<s32>(0x02265108, arg1, gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8))) != 0) {
                gabi::call<void>(0x022A0894, arg0 + 0x38, arg1);
                callRet0 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
                temp_r3_3 = (u32)gabi::call<s32>(0x0225B5D8, callRet0);
                gabi::store<s32>(temp_r3_3 + 0x18, gabi::load<s32>(temp_r3_3 + 0x18) | 0x10000);
                return;
            }
        }
        var_r29 += 1;
        callRet1 = gabi::call<s32>(0x0229AE5C, temp_r3);
        if (var_r29 >= callRet1) {
        } else {
            goto loop_3;
        }
    }
}

VERIFY(0x022A0900, func_022A0900);
