#include "paintsplash.h"
#include "Class_023EAFDC.h"

struct Frame_023EAFDC {
    u8 sp8[0x10];
};

static void func_023EAFDC(Class_023EAFDC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023EAFDC, void, arg0, arg1);
    gabi::Local<Frame_023EAFDC> frame;
    u32 temp_r12;
    s32 var_r0;
    s32 var_r7;

    var_r0 = (s32)arg0->field_0x4.get();
    var_r7 = var_r0; temp_r12 = arg0->field_0x8.get();
    if (var_r7 != 0) {
        var_r7 = (s32)(temp_r12 - var_r0) >> 2;
    }
    if (var_r0 != 0) {
        var_r0 = (s32)arg0->field_0xC.get() - var_r0 >> 2;
    }
    if ((u32)var_r7 < (u32)var_r0) {
        if (temp_r12 != 0u) {
            gabi::store<s32>(temp_r12, gabi::load<s32>(arg1));
        }
        arg0->field_0x8 = temp_r12 + 4;
        return;
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp8), temp_r12);
    gabi::call<void>(0x023EAF3C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), arg1);
}

VERIFY(0x023EAFDC, func_023EAFDC);
