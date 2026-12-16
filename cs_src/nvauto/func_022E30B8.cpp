#include "paintsplash.h"

struct Stack8_022E30B8 {
    u8 mBytes[0x8];
};

static void func_022E30B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E30B8, void, arg0, arg1);
    gabi::Local<Stack8_022E30B8> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), arg1);
    gabi::call<s32>(0x022EE248, (s32)gabi::ea(sp8.get()), 2);
    if (gabi::call<s32>(0x022EAE10, gabi::load<s32>(gabi::ea(sp8.get()))) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(gabi::load<s32>(gabi::ea(sp8.get())) + 0x974) + 0x124), gabi::load<s32>(gabi::ea(sp8.get())), 0);
    }
}

VERIFY(0x022E30B8, func_022E30B8);
