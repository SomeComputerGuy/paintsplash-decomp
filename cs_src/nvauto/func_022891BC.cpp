#include "paintsplash.h"
#include "Class_022891BC.h"

struct Frame_022891BC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x10];
};

static void func_022891BC(Class_022891BC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022891BC, void, arg0, arg1);
    gabi::Local<Frame_022891BC> frame;

    gabi::store<f32>(gabi::ea(frame.get()->sp8), arg0->field_0x18.get()); gabi::store<f32>(gabi::ea(frame.get()->spC), arg0->field_0x28.get()); gabi::store<f32>(gabi::ea(frame.get()->sp10), arg0->field_0x38.get());
    gabi::call<void>(0x021E141C, arg1, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022891BC, func_022891BC);
