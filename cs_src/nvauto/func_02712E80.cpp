#include "paintsplash.h"

struct Stack8_02712E80 {
    u8 mBytes[0x8];
};

static s32 func_02712E80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02712E80, s32, arg0);
    gabi::Local<Stack8_02712E80> sp8;
    s32 var_r3;

    var_r3 = -1;
    if (gabi::call<s32>(0x027308DC, arg0 + 0xE8, 0, (s32)gabi::ea(sp8.get())) == 0) {
        var_r3 = gabi::load<s32>(gabi::ea(sp8.get()));
    }
    return var_r3;
}

VERIFY(0x02712E80, func_02712E80);
