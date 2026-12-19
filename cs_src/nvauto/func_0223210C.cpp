#include "paintsplash.h"
#include "Class_02232000.h"

struct Frame_0223210C {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_0223210C(Class_02232000* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0223210C, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_0223210C> frame;
    s32 temp_r10;
    s32 temp_r12;
    s32 var_r3;

    if ((s32)arg0->field_0x5C.get() == 0) {
        var_r3 = (s32)arg0->field_0x58.get();
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x02230824, var_r3, gabi::ea(arg0));
        }
        arg0->field_0x5C = (s32)(var_r3);
        gabi::store<s32>(var_r3 + 0x14, 0x100284D0);
        gabi::store<s32>((s32)arg0->field_0x5C.get() + 0x18, 0x100);
        temp_r10 = (s32)arg0->field_0x5C.get(); temp_r12 = (s32)arg0->field_0x10.get();
        gabi::store<s32>(temp_r12 + temp_r10, 0);
        gabi::store<s32>(temp_r12 + temp_r10 + 4, 0);
        if (gabi::load<s32>(arg0->field_0x4.get()) == 0) {
            gabi::store<s32>(gabi::ea(arg0) + 8, temp_r10); gabi::store<s32>(gabi::ea(arg0) + 0xC, temp_r10);
        } else {
            gabi::store<s32>((s32)arg0->field_0xC.get() + (s32)arg0->field_0x10.get() + 4, temp_r10);
            gabi::store<s32>(temp_r10 + (s32)arg0->field_0x10.get(), gabi::load<s32>(arg0->field_0x4.get()));
            arg0->field_0xC = (s32)(temp_r10);
        }
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4));
    gabi::call<void>(0x022313C8, (s32)arg0->field_0x5C.get(), (s32)gabi::ea(frame.get()->sp8), arg2);
    gabi::call<void>(0x0237F6C4, (s32)arg0->field_0x5C.get(), arg3);
}

VERIFY(0x0223210C, func_0223210C);
