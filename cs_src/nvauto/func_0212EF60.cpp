#include "paintsplash.h"
#include "Class_0212DE04.h"

struct Frame_0212EF60 {
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0212EF60(Class_0212DE04* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0212EF60, void, arg0, arg1);
    gabi::Local<Frame_0212EF60> frame;

    gabi::call<void>(0x0212EF54, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::call<void>(0x021BA414, (s32)arg0->field_0x84.get(), 2, arg1, 3, (s32)gabi::ea(frame.get()->spC), 0x10017440, 0, 0x1001743D);
}

VERIFY(0x0212EF60, func_0212EF60);
