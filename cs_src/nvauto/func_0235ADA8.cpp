#include "paintsplash.h"
#include "Class_0235ADA8.h"

struct Frame_0235ADA8 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static s32 func_0235ADA8(Class_0235ADA8* arg0)
{
    PAINTSPLASH_FUNC(0x0235ADA8, s32, arg0);
    gabi::Local<Frame_0235ADA8> frame;
    s32 temp_r0;
    s32 var_r31;

    temp_r0 = (s32)arg0->field_0x5C.get(); var_r31 = 0;
    if (temp_r0 != 0 && ((var_r31 = temp_r0), (s32)arg0->field_0x100.get() == 0 == 0)) {
        gabi::call<void>(0xC0004E20, gabi::ea(arg0) + 0x3C, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC));
        gabi::store<s32>(gabi::ea(arg0) + 0x104, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        var_r31 += gabi::load<s32>(gabi::ea(frame.get()->sp8)) + gabi::load<s32>(gabi::ea(frame.get()->spC));
    } else {
        arg0->field_0x104 = 0;
    }
    return var_r31;
}

VERIFY(0x0235ADA8, func_0235ADA8);
