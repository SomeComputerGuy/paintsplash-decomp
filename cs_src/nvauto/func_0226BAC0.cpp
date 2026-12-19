#include "paintsplash.h"
#include "Class_0226BAC0.h"

struct Frame_0226BAC0 {
    u8 sp8[0x10];
};

static void func_0226BAC0(Class_0226BAC0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0226BAC0, void, arg0, arg1);
    gabi::Local<Frame_0226BAC0> frame;
    s32 var_r0;
    s32 var_r9;
    u32 temp_r12;

    var_r0 = (s32)arg0->field_0x4.get();
    var_r9 = var_r0; temp_r12 = arg0->field_0x8.get();
    if (var_r9 != 0) {
        var_r9 = (s32)(temp_r12 - var_r0) >> 4;
    }
    if (var_r0 != 0) {
        var_r0 = (s32)arg0->field_0xC.get() - var_r0 >> 4;
    }
    if ((u32)var_r9 < (u32)var_r0) {
        if (temp_r12 != 0u) {
            gabi::store<s32>(temp_r12, gabi::load<s32>(arg1));
            gabi::store<s32>(temp_r12 + 4, gabi::load<s32>(arg1 + 4));
            gabi::store<s32>(temp_r12 + 8, gabi::load<s32>(arg1 + 8));
            gabi::store<s32>(temp_r12 + 0xC, gabi::load<s32>(arg1 + 0xC));
        }
        arg0->field_0x8 = temp_r12 + 0x10;
        return;
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp8), temp_r12);
    gabi::call<void>(0x0226BA20, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), arg1);
}

VERIFY(0x0226BAC0, func_0226BAC0);
