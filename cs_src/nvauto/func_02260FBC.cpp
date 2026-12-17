#include "paintsplash.h"

struct Frame_02260FBC {
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02260FBC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02260FBC, void, arg0, arg1, arg2);
    gabi::Local<Frame_02260FBC> frame;

    if ((gabi::load<s32>(arg0 + 0x540) | gabi::load<s32>(arg0 + 0x544)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x540) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 0x540)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0x544));
        gabi::call<void>(0x025A3A84, (s32)gabi::ea(frame.get()->sp10), arg1, (f32)(f64)arg2);
    }
}

VERIFY(0x02260FBC, func_02260FBC);
