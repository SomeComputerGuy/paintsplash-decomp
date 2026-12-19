#include "paintsplash.h"
#include "Class_02286F30.h"

struct Frame_02286F30 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x10];
};

static void func_02286F30(Class_02286F30* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02286F30, void, arg0, arg1);
    gabi::Local<Frame_02286F30> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1));
    gabi::call<void>(0x021E3138, (s32)gabi::ea(frame.get()->sp8), arg0->field_0x0.get(), arg0->field_0x4.get(), arg0->field_0x8.get(), arg0->field_0xC.get());
}

VERIFY(0x02286F30, func_02286F30);
