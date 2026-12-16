#include "paintsplash.h"

struct Stack8_020BC22C {
    u8 mBytes[0x4];
};

struct StackC_020BC22C {
    u8 mBytes[0x4];
};

static void func_020BC22C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020BC22C, void, arg0, arg1, arg2);
    gabi::Local<Stack8_020BC22C> sp8;
    gabi::Local<StackC_020BC22C> spC;
    s32 temp_r3;

    gabi::call<s32>(0x020D55B8, gabi::load<s32>(arg0 + 0xC), gabi::load<s32>(arg2 + 4), (s32)gabi::ea(sp8.get()), (s32)gabi::ea(spC.get()));
    temp_r3 = gabi::load<s32>(arg0 + 8);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0202D2C8, temp_r3, gabi::load<s32>(arg0 + 0xC), arg1, gabi::load<s32>(gabi::ea(sp8.get())), gabi::load<s32>(gabi::ea(spC.get())));
    }
}

VERIFY(0x020BC22C, func_020BC22C);
