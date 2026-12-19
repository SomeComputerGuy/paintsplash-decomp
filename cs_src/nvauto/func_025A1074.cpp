#include "paintsplash.h"
#include "Class_025A1074.h"

struct Frame_025A1074 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static s32 func_025A1074(Class_025A1074* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025A1074, s32, arg0, arg1, arg2);
    gabi::Local<Frame_025A1074> frame;
    s32 temp_r11;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_ctr;
    s32 var_r10;
    s32 var_r31;
    s32 var_r4;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0xC0004650, gabi::ea(arg0) + 0x928);
    var_r31 = 0; temp_r11 = gabi::ea(arg0) + 0x5F8; var_ctr = 0xA; var_r10 = 0;
loop_1:
    if ((s32)gabi::load<u8>(temp_r11 + var_r10) == 0) {
        var_r31 = temp_r11 + var_r10;
        gabi::call<void>(0x02746684, var_r31, arg1);
        temp_r3 = gabi::call<s32>(0x026D0B44, gabi::load<s32>(arg0->field_0x918.get() + 4), arg1);
        gabi::call<void>(0x026D0E7C, gabi::load<s32>(arg0->field_0x918.get() + 4), temp_r3);
        var_r4 = gabi::call<s32>(0x026D0CAC, gabi::load<s32>(arg0->field_0x918.get() + 4), temp_r3);
    } else {
        var_r10 += 0x50;
        var_ctr -= 1;
        if (var_ctr == 0) {
            gabi::call<void>(0x02746684, 0, arg1);
            temp_r3_2 = gabi::call<s32>(0x026D0B44, gabi::load<s32>(arg0->field_0x918.get() + 4), arg1);
            gabi::call<void>(0x026D0E7C, gabi::load<s32>(arg0->field_0x918.get() + 4), temp_r3_2);
            var_r4 = gabi::call<s32>(0x026D0CAC, gabi::load<s32>(arg0->field_0x918.get() + 4), temp_r3_2);
        } else {
            goto loop_1;
        }
    }
    gabi::store<s32>(gabi::ea(frame.get()->spC), -1); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), -1);
    gabi::call<void>(0x026D2408, gabi::load<s32>(arg0->field_0x918.get() + 4), var_r4, (s32)gabi::ea(frame.get()->sp8));
    if (arg2 != 0) {
        callRet0 = gabi::call<s32>(0x025A0DE4, gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
        gabi::store<s32>(var_r31 + 0x48, callRet0);
        gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x928);
    } else {
        callRet1 = gabi::call<s32>(0x025A0F2C, gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
        gabi::store<s32>(var_r31 + 0x48, callRet1);
        gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x928);
    }
    return var_r31;
}

VERIFY(0x025A1074, func_025A1074);
