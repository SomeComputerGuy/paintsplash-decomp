#include "paintsplash.h"
#include "Class_0242E3F0.h"

struct Frame_0242E350 {
    u8 sp8[0x8];
};

static s32 func_0242E350(Class_0242E3F0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0242E350, s32, arg0, arg1, arg2);
    gabi::Local<Frame_0242E350> frame;
    s32 temp_r0;
    s32 temp_r11;
    s32 var_r8;

    temp_r0 = gabi::load<s32>(arg1); temp_r11 = (s32)arg0->field_0x4.get();
    if (temp_r11 == 0 || (s32)arg0->field_0x8.get() - temp_r11 >> 2 == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r0);
        gabi::call<void>(0x0242DD38, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r8 = (s32)arg0->field_0x4.get();
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r0);
        gabi::call<void>(0x0242DD38, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r8 = (s32)arg0->field_0x4.get() + (temp_r0 - temp_r11 >> 2) * 4;
    }
    return var_r8;
}

VERIFY(0x0242E350, func_0242E350);
