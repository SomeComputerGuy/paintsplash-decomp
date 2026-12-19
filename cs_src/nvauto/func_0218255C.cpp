#include "paintsplash.h"
#include "Class_0218255C.h"

struct Frame_0218255C {
    u8 sp8[0x10];
};

static void func_0218255C(Class_0218255C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0218255C, void, arg0, arg1);
    gabi::Local<Frame_0218255C> frame;
    s32 var_r0;
    s32 var_r6;
    u32 temp_r12;

    var_r0 = (s32)arg0->field_0x4.get();
    var_r6 = var_r0; temp_r12 = arg0->field_0x8.get();
    if (var_r6 != 0) {
        var_r6 = (s32)(temp_r12 - var_r0) >> 3;
    }
    if (var_r0 != 0) {
        var_r0 = (s32)arg0->field_0xC.get() - var_r0 >> 3;
    }
    if ((u32)var_r6 < (u32)var_r0) {
        if (temp_r12 != 0u) {
            gabi::store<s32>(temp_r12, gabi::load<s32>(arg1));
            gabi::store<s32>(temp_r12 + 4, gabi::load<s32>(arg1 + 4));
        }
        arg0->field_0x8 = temp_r12 + 8;
        return;
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp8), temp_r12);
    gabi::call<void>(0x021824BC, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), arg1);
}

VERIFY(0x0218255C, func_0218255C);
