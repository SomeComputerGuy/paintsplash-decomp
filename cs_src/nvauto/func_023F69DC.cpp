#include "paintsplash.h"
#include "Class_023F69DC.h"

struct Frame_023F69DC {
    u8 sp8[0x10];
};

static void func_023F69DC(Class_023F69DC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023F69DC, void, arg0, arg1);
    gabi::Local<Frame_023F69DC> frame;
    u32 temp_r12;
    s32 var_r0;
    s32 var_r6;

    var_r0 = (s32)arg0->field_0x4.get();
    var_r6 = var_r0; temp_r12 = arg0->field_0x8.get();
    if (var_r6 != 0) {
        var_r6 = (s32)(temp_r12 - var_r0) >> 2;
    }
    if (var_r0 != 0) {
        var_r0 = (s32)arg0->field_0xC.get() - var_r0 >> 2;
    }
    if ((u32)var_r6 < (u32)var_r0) {
        gabi::store<s32>(temp_r12, gabi::load<s32>(arg1));
        arg0->field_0x8 = temp_r12 + 4;
        return;
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp8), temp_r12);
    gabi::call<void>(0x023F693C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), arg1);
}

VERIFY(0x023F69DC, func_023F69DC);
