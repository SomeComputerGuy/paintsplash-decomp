#include "paintsplash.h"

struct Stack8_020E82A4 {
    u8 mBytes[0x24];
};

static s32 func_020E82A4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020E82A4, s32, arg0, arg1, arg2);
    gabi::Local<Stack8_020E82A4> sp8;
    s32 temp_r11;
    s32 temp_r31;

    temp_r11 = gabi::load<s32>(arg1 + 8);
    if (temp_r11 == 2 || temp_r11 == 4) {
        return gabi::call_ptr<s32>(gabi::load<u32>(arg1));
    }
    gabi::call<s32>(0x020AC4A0, (s32)gabi::ea(sp8.get()), arg0, arg2, 0, 0);
    gabi::call_ptr<s32>(gabi::load<u32>(arg1), gabi::ea(sp8.get()));
    temp_r31 = gabi::load<s32>(gabi::call<s32>(0x020AC544, (s32)gabi::ea(sp8.get())));
    gabi::call<s32>(0x020AC530, (s32)gabi::ea(sp8.get()), 2);
    return temp_r31;
}

VERIFY(0x020E82A4, func_020E82A4);
