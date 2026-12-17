#include "paintsplash.h"

struct Stack8_020E81E8 {
    u8 mBytes[0x8];
};

struct Stack10_020E81E8 {
    u8 mBytes[0x24];
};

static s32 func_020E81E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x020E81E8, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_020E81E8> sp8;
    gabi::Local<Stack10_020E81E8> sp10;
    s32 temp_r11;
    s32 temp_r31;

    gabi::store<s32>(gabi::ea(sp8.get()), arg3);
    temp_r11 = gabi::load<s32>(arg1 + 8);
    if (temp_r11 == 2 || temp_r11 == 4) {
        return gabi::call_ptr<s32>(gabi::load<u32>(arg1), (u32)gabi::load<s32>(gabi::ea(sp8.get())));
    }
    gabi::call<s32>(0x020AC4A0, (s32)gabi::ea(sp10.get()), arg0, arg2, 0, (s32)gabi::ea(sp8.get()));
    gabi::call_ptr<s32>(gabi::load<u32>(arg1), gabi::ea(sp10.get()));
    temp_r31 = gabi::load<s32>(gabi::call<s32>(0x020AC544, (s32)gabi::ea(sp10.get())));
    gabi::call<s32>(0x020AC530, (s32)gabi::ea(sp10.get()), 2);
    return temp_r31;
}

VERIFY(0x020E81E8, func_020E81E8);
