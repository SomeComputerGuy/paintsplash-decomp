#include "paintsplash.h"
#include "Class_022694C8.h"

struct Frame_022694C8 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_022694C8(Class_022694C8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022694C8, void, arg0, arg1, arg2);
    gabi::Local<Frame_022694C8> frame;
    s32 var_r0;
    s32 var_r3;

    var_r0 = (s32)arg0->field_0x968.get();
    if (var_r0 == 0) {
        var_r3 = gabi::call<s32>(0x02413DAC, 0x40);
        if (var_r3 != 0) {
            var_r3 = (s32)gabi::call<u32>(0x02269438, var_r3);
        }
        var_r0 = (s32)arg0->field_0x968.get();
        if ((u32)var_r0 != (u32)var_r3) {
            gabi::call<void>(0x0225F4F0, var_r0, 3);
            var_r0 = var_r3;
            gabi::store<s32>(gabi::ea(arg0) + 0x968, var_r0);
        }
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg2)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg2 + 4));
    gabi::call<void>(0x022694AC, var_r0, arg1, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022694C8, func_022694C8);
