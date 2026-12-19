#include "paintsplash.h"
#include "Class_022A296C.h"

struct Frame_022A388C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_022A388C(Class_022A296C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A388C, void, arg0, arg1);
    gabi::Local<Frame_022A388C> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x022A36C8, gabi::ea(arg0) + 0xA8, (s32)arg0->field_0x0.get(), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022A388C, func_022A388C);
