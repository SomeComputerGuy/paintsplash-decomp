#include "paintsplash.h"
#include "Class_022D8810.h"

struct Frame_022D8810 {
    u8 sp8[0x4];
};

static s32 func_022D8810(Class_022D8810* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x022D8810, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_022D8810> frame;
    s32 temp_r11;

    if ((s32)arg0->field_0x238.get() == 0 || (gabi::store<u32>(gabi::ea(frame.get()->sp8), 0u), gabi::call<void>(0x021E7F04, gabi::ea(arg0) + 0x218, (s32)gabi::ea(frame.get()->sp8), gabi::load<f32>(arg2), gabi::load<f32>(arg1), gabi::load<f32>(arg1 + 4), gabi::load<f32>(arg1 + 8)), gabi::store<s32>(arg4, 0), gabi::store<s32>(arg3, 0), gabi::load<u32>(gabi::ea(frame.get()->sp8)) == 0u == 0) && ((gabi::store<s32>(arg3, (s32)gabi::load<s16>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + 8)), (temp_r11 = gabi::load<s16>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + 8) + gabi::load<s16>(gabi::load<u32>(gabi::ea(frame.get()->sp8)) + 0xA)), gabi::store<s32>(arg4, temp_r11), gabi::load<s32>(arg3) < 0 != 0) || temp_r11 < 0)) {
        return 0;
    }
    return 1;
}

VERIFY(0x022D8810, func_022D8810);
