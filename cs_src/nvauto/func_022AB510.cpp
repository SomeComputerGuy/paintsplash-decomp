#include "paintsplash.h"
#include "Class_022AB510.h"

struct Frame_022AB510 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_022AB510(Class_022AB510* arg0)
{
    PAINTSPLASH_FUNC(0x022AB510, void, arg0);
    gabi::Local<Frame_022AB510> frame;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022AB308);
    if (temp_r3 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
        gabi::call<void>(0x022A3988, temp_r3, (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x022AB510, func_022AB510);
