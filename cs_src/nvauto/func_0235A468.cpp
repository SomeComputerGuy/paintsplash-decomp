#include "paintsplash.h"
#include "Class_0235A468.h"

struct Frame_0235A468 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static s32 func_0235A468(Class_0235A468* arg0)
{
    PAINTSPLASH_FUNC(0x0235A468, s32, arg0);
    gabi::Local<Frame_0235A468> frame;
    s32 temp_r0;
    s32 var_r31;

    temp_r0 = (s32)arg0->field_0x5C.get(); var_r31 = 0;
    if (temp_r0 != 0) {
        var_r31 = temp_r0;
        if (var_r31 != 0 && (s32)arg0->field_0xEC.get() != 0) {
            gabi::call<void>(0xC0004E10, gabi::ea(arg0) + 0x3C, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC));
            var_r31 += gabi::load<s32>(gabi::ea(frame.get()->sp8)) + gabi::load<s32>(gabi::ea(frame.get()->spC));
            gabi::store<s32>(gabi::ea(arg0) + 0xFC, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        }
    }
    return var_r31;
}

VERIFY(0x0235A468, func_0235A468);
