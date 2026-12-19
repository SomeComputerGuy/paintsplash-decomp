#include "paintsplash.h"
#include "Class_022AD510.h"

struct Frame_022AD510 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_022AD510(Class_022AD510* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AD510, void, arg0, arg1);
    gabi::Local<Frame_022AD510> frame;

    arg0->field_0x38 = (s8)((s8)1);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x022AAA5C, (s32)arg0->field_0x40.get(), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022AD510, func_022AD510);
