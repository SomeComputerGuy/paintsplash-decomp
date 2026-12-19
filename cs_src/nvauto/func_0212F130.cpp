#include "paintsplash.h"
#include "Class_0212DE04.h"

struct Frame_0212F130 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_0212F130(Class_0212DE04* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0212F130, void, arg0, arg1, arg2);
    gabi::Local<Frame_0212F130> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x0212D800, (s32)arg0->field_0x9C.get(), (s32)gabi::ea(frame.get()->sp8), arg2);
}

VERIFY(0x0212F130, func_0212F130);
