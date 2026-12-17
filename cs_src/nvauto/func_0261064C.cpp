#include "paintsplash.h"

struct Stack8_0261064C {
    u8 mBytes[0x20];
};

static void func_0261064C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261064C, void, arg0);
    gabi::Local<Stack8_0261064C> sp8;
    s32 var_r30;

    gabi::store<s32>(arg0 + 0x14C, 0);
    gabi::store<s8>(arg0 + 0x148, (s8)0);
    var_r30 = 4;
    gabi::store<s32>(arg0 + 0x150, 0);
    do {
        gabi::call<s32>(0x02747A1C, (s32)gabi::ea(sp8.get()), 0x20, 0x1008F928);
        gabi::call<s32>(0x026318A8, gabi::load<s32>(arg0 + 0x54), (s32)gabi::ea(sp8.get()));
        var_r30 -= 1;
    } while (var_r30 != 0);
}

VERIFY(0x0261064C, func_0261064C);
