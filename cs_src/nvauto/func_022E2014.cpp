#include "paintsplash.h"

struct Stack8_022E2014 {
    u8 mBytes[0x8];
};

static void func_022E2014(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E2014, void, arg0, arg1);
    gabi::Local<Stack8_022E2014> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), arg1);
    if (gabi::call<s32>(0x022E97D8, arg1) != 0) {
        if (gabi::call<s32>(0x022EF7C0, (s32)gabi::ea(sp8.get())) != 0) {
            gabi::call<s32>(0x022EB01C, gabi::load<s32>(gabi::ea(sp8.get())), 2, 0);
            return;
        }
        gabi::call<s32>(0x022EB01C, gabi::load<s32>(gabi::ea(sp8.get())), 4, 0);
        gabi::call<s32>(0x022EB8B0, gabi::load<s32>(gabi::ea(sp8.get())));
    }
}

VERIFY(0x022E2014, func_022E2014);
