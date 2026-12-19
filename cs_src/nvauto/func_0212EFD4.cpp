#include "paintsplash.h"
#include "Class_0212DE04.h"

struct Frame_0212EFD4 {
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0212EFD4(Class_0212DE04* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8)
{
    PAINTSPLASH_FUNC(0x0212EFD4, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp8);
    gabi::Local<Frame_0212EFD4> frame;

    if (arg2 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg4 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg4 + 8));
        gabi::call<void>(0x021BA414, (s32)arg0->field_0x84.get(), arg1, arg2, arg3, (s32)gabi::ea(frame.get()->spC), arg5, arg6, arg7);
    }
}

VERIFY(0x0212EFD4, func_0212EFD4);
