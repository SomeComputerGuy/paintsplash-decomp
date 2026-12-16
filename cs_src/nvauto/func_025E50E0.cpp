#include "paintsplash.h"

struct Stack8_025E50E0 {
    u8 mBytes[0x10];
};

static void func_025E50E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E50E0, void, arg0);
    gabi::Local<Stack8_025E50E0> sp8;

    gabi::call<s32>(0x025E4910, (s32)gabi::ea(sp8.get()), arg0, 1);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x025E4604, (s32)gabi::ea(sp8.get())) + 0xA0) + 0x5C));
}

VERIFY(0x025E50E0, func_025E50E0);
