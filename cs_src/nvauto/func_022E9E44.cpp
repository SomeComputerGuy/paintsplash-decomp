#include "paintsplash.h"

struct Frame_022E9E44 {
    u8 sp8[0x104];
};

static void func_022E9E44(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E9E44, void, arg0, arg1);
    gabi::Local<Frame_022E9E44> frame;

    if (arg1 == 0) {
        gabi::call<void>(0x0211E278, arg0, 0x10034258);
        return;
    }
    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x1003425C);
    gabi::call<void>(0x0211E278, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022E9E44, func_022E9E44);
