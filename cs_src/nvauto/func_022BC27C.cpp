#include "paintsplash.h"
#include "Class_022BBF48.h"
#include "g_globals.h"

struct Frame_022BC27C {
    u8 sp8[0x40];
};

static s32 func_022BC27C(Class_022BBF48* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022BC27C, s32, arg0, arg1);
    gabi::Local<Frame_022BC27C> frame;
    u32 var_r10;
    u32 var_r12;
    u8 temp_r0;
    u8 temp_r11;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    var_r12 = (u32)(gabi::ea(arg0) + 0x7994); var_r10 = (u32)(arg1 - 1);
loop_1:
    var_r12 += 1;
    temp_r11 = gabi::load<u8>(var_r12);
    var_r10 += 1;
    temp_r0 = gabi::load<u8>(var_r10);
    if (temp_r11 == temp_r0) {
        if (temp_r11 != 0) {
            goto loop_1;
        }
    }
    if (temp_r11 - temp_r0 != 0) {
        gabi::call<void>(0x022BC200, gabi::ea(arg0), 0);
        gabi::call<void>(0x02746684, gabi::ea(arg0) + 0x7995, arg1);
        if ((s32)arg0->field_0x7849.get() != 0) {
            gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x1002F4A0);
            callRet0 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
            if (callRet0 != 0) {
                gabi::call<void>(0x022BACF4, gabi::ea(arg0), 2);
                gabi::call<void>(0x022BB238, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x022BACF4, gabi::ea(arg0), 0);
                callRet1 = gabi::call<s32>(0x022150C8, arg1);
                if (callRet1 != 0) {
                    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x1002F4B4);
                    callRet2 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                    if (callRet2 != 0) {
                        gabi::call<void>(0x022BACF4, gabi::ea(arg0), 2);
                        gabi::call<void>(0x022BB238, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                        gabi::call<void>(0x022BACF4, gabi::ea(arg0), 0);
                    }
                    callRet3 = gabi::call<s32>(0x0222199C, (s32)g_100B5F58.get(), 0x1002F4C4);
                    if (callRet3 != 0) {
                        gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x1002F4D4);
                        callRet4 = gabi::call<s32>(0x022BAA5C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                        if (callRet4 != 0) {
                            gabi::call<void>(0x022BACF4, gabi::ea(arg0), 2);
                            gabi::call<void>(0x022BB238, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                            gabi::call<void>(0x022BACF4, gabi::ea(arg0), 0);
                        }
                    }
                }
                return 1;
            }
            return 0;
        }
    }
    return 1;
}

VERIFY(0x022BC27C, func_022BC27C);
