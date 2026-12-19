#include "paintsplash.h"
#include "Class_026EE7C8.h"

struct Frame_026EE7C8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x10];
};

static void func_026EE7C8(Class_026EE7C8* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026EE7C8, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_026EE7C8> frame;

    if ((s32)arg0->field_0x14.get() != 0 && arg5 != 3) {
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg2 + 8)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg2 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg2));
        gabi::call<void>(0xC0004D98, (s32)gabi::ea(frame.get()->sp8), gabi::ea(arg0) + 0x48, arg2);
    }
}

VERIFY(0x026EE7C8, func_026EE7C8);
