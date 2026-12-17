#include "paintsplash.h"

struct Stack8_024229B0 {
    u8 mBytes[0xC];
};

static void func_024229B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024229B0, void, arg0);
    gabi::Local<Stack8_024229B0> sp8;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    gabi::call<s32>(0x02420F08, arg0);
    if (gabi::load<s32>(arg0 + 0x110) != 0) {
        gabi::call<s32>(0x02631CDC, (s32)gabi::ea(sp8.get()), arg0 + 0x18, 0x10046100);
        gabi::call<s32>(0x0217FE2C, gabi::load<s32>(arg0 + 0x110), (s32)gabi::ea(sp8.get()));
        temp_r3 = gabi::load<s32>(arg0 + 0x110);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x4C), temp_r3);
        temp_r3_2 = gabi::load<s32>(arg0 + 0x110);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x54), temp_r3_2);
        temp_r3_3 = gabi::load<s32>(arg0 + 0x110);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x5C), temp_r3_3);
    }
}

VERIFY(0x024229B0, func_024229B0);
