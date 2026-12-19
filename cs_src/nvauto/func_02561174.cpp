#include "paintsplash.h"
#include "Class_02561214.h"

struct Frame_02561174 {
    u8 sp8[0x8];
};

static s32 func_02561174(Class_02561214* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02561174, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02561174> frame;
    s32 temp_r11;
    s32 temp_r12;
    s32 var_r8;

    temp_r12 = gabi::load<s32>(arg1); temp_r11 = (s32)arg0->field_0x4.get();
    if (temp_r11 == 0 || (s32)arg0->field_0x8.get() - temp_r11 >> 6 == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r12);
        gabi::call<void>(0x02560AC0, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r8 = (s32)arg0->field_0x4.get();
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r12);
        gabi::call<void>(0x02560AC0, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r8 = (s32)arg0->field_0x4.get() + (temp_r12 - temp_r11 >> 6 << 6);
    }
    return var_r8;
}

VERIFY(0x02561174, func_02561174);
