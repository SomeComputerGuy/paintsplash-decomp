#include "paintsplash.h"

struct Frame_02148BD8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02148BD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02148BD8, void, arg0);
    gabi::Local<Frame_02148BD8> frame;
    s32 temp_r27;
    s32 temp_r3;
    s32 var_r26;
    s32 var_r29;
    s32 var_r30;
    u32 temp_r30;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    var_r26 = 0; var_r29 = 9; temp_r27 = arg0 + 0x2F0;
loop_1:
    temp_r30 = (u32)(temp_r27 + var_r26);
    if ((gabi::load<s32>(temp_r27 + var_r26) | gabi::load<s32>(temp_r30 + 4)) != 0 && gabi::call<s32>(0x02414A40, (s32)temp_r30) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r30)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r30 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) == 0 || ((temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8))), temp_r3 == 0 != 0)) {
            var_r30 = 0;
            callRet0 = gabi::call<s32>(0x02414A40, 0x2F0);
            gabi::call<void>(0x02134AD0, callRet0);
            callRet1 = gabi::call<s32>(0x02162EB4, (s32)gabi::cpu->r[3], 0);
            if (callRet1 != 0) {
                goto block_8;
            }
        } else {
            var_r30 = gabi::load<s32>(temp_r3);
            callRet2 = gabi::call<s32>(0x02414A40, var_r30 + 0x2F0);
            gabi::call<void>(0x02134AD0, callRet2);
            callRet3 = gabi::call<s32>(0x02162EB4, (s32)gabi::cpu->r[3], 0);
            if (callRet3 != 0) {
block_8:
                callRet4 = gabi::call<s32>(0x02414A40, var_r30 + 0x2F0);
                gabi::call<void>(0x02134AD0, callRet4);
                gabi::call<void>(0x0215FB88, (s32)gabi::cpu->r[3]);
                goto block_9;
            }
        }
    } else {
block_9:
        var_r29 -= 1;
        var_r26 += 0x10;
        if (var_r29 == 0) {
            gabi::store<s32>(arg0 + 0x384, 4); gabi::store<s8>(arg0 + 0x388, (s8)0);
        } else {
            goto loop_1;
        }
    }
}

VERIFY(0x02148BD8, func_02148BD8);
