#include "paintsplash.h"

struct Frame_02057274 {
    u8 sp8[0x10];
};

static void func_02057274(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02057274, void, arg0, arg1, arg2);
    gabi::Local<Frame_02057274> frame;
    s32 temp_r3;

    if (arg2 != 0) {
        temp_r3 = gabi::call<s32>(0x02056934, arg0, arg1);
        if (temp_r3 >= 0) {
            gabi::call<void>(0x020A6680, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x90) + temp_r3 * 0x10);
            gabi::call<void>(0x020569F8, arg0, (s32)gabi::ea(frame.get()->sp8), arg1, (s32)gabi::load<u8>(gabi::load<s32>(arg0 + 0xCC) + temp_r3), arg2);
            gabi::call<void>(0x020A66F8, (s32)gabi::ea(frame.get()->sp8), 2);
        }
    }
    gabi::call<void>(0x02056F5C, arg0, arg1);
}

VERIFY(0x02057274, func_02057274);
