#include "paintsplash.h"

struct Stack8_022AE9C4 {
    u8 mBytes[0xC];
};

static void func_022AE9C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AE9C4, void, arg0, arg1);
    gabi::Local<Stack8_022AE9C4> sp8;

    gabi::store<s32>(arg0 + 0x38, gabi::load<s32>(arg1));
    gabi::store<s32>(arg0 + 0x3C, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(arg0 + 0x40, gabi::load<s32>(arg1 + 8));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x70) + 0x34), gabi::ea(sp8.get()), arg0);
    gabi::call<s32>(0x02286E44, gabi::load<s32>(arg0 + 0x6C));
}

VERIFY(0x022AE9C4, func_022AE9C4);
