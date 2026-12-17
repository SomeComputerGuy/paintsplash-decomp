#include "paintsplash.h"

struct Frame_02313370 {
    u8 sp8[0x10];
};

static void func_02313370(s32 arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5)
{
    PAINTSPLASH_FUNC(0x02313370, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_02313370> frame;

    if (arg1 != 0) {
        gabi::store<u32>(gabi::ea(frame.get()->sp8) + 0 * 4, gabi::load<u32>((u32)arg2));
        gabi::call<void>(0x022F5378, arg1, (s32)gabi::ea(frame.get()->sp8), arg3, arg4, gabi::load<f32>((u32)(arg0 + 0xc14)), arg5);
    }
    return;
}

VERIFY(0x02313370, func_02313370);
