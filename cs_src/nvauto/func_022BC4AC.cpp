#include "paintsplash.h"
#include "Class_022BC4AC.h"

struct Frame_022BC4AC {
    u8 sp8[0x40];
};

static s32 func_022BC4AC(Class_022BC4AC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022BC4AC, s32, arg0, arg1);
    gabi::Local<Frame_022BC4AC> frame;
    u32 var_r10;
    u32 var_r9;
    u8 temp_r0;
    u8 temp_r11;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    var_r9 = (u32)(gabi::ea(arg0) + 0x79D4); var_r10 = (u32)(arg1 - 1);
loop_1:
    var_r9 += 1;
    temp_r11 = gabi::load<u8>(var_r9);
    var_r10 += 1;
    temp_r0 = gabi::load<u8>(var_r10);
    if (temp_r11 == temp_r0) {
        if (temp_r11 != 0) {
            goto loop_1;
        }
    }
    if (temp_r11 - temp_r0 != 0) {
        gabi::call<void>(0x022BC430, gabi::ea(arg0), 0);
        gabi::call<void>(0x02746684, gabi::ea(arg0) + 0x79D5, arg1);
        if ((s32)arg0->field_0x7849.get() != 0) {
            gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x1002F514);
            callRet0 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
            if (callRet0 != 0) {
                gabi::call<void>(0x022BACF4, gabi::ea(arg0), 1);
                gabi::call<void>(0x022BB238, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x022BACF4, gabi::ea(arg0), 0);
                gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x1002F528);
                callRet1 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                if (callRet1 != 0) {
                    gabi::call<void>(0x022BACF4, gabi::ea(arg0), 1);
                    gabi::call<void>(0x022BB238, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                    gabi::call<void>(0x022BACF4, gabi::ea(arg0), 0);
                }
                gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x1002F4EC);
                callRet2 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                if (callRet2 != 0) {
                    gabi::call<void>(0x022BACF4, gabi::ea(arg0), 1);
                    gabi::call<void>(0x022BB238, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                    gabi::call<void>(0x022BACF4, gabi::ea(arg0), 0);
                }
                gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x1002F500);
                callRet3 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                if (callRet3 != 0) {
                    gabi::call<void>(0x022BACF4, gabi::ea(arg0), 1);
                    gabi::call<void>(0x022BB238, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                    gabi::call<void>(0x022BACF4, gabi::ea(arg0), 0);
                }
                return 1;
            }
            return 0;
        }
    }
    return 1;
}

VERIFY(0x022BC4AC, func_022BC4AC);
