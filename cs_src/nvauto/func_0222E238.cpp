#include "paintsplash.h"

struct Stack8_0222E238 {
    u8 mBytes[0x84];
};

static s32 func_0222E238(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222E238, s32, arg0, arg1);
    gabi::Local<Stack8_0222E238> sp8;
    u32 temp_r10;

    temp_r10 = gabi::load<u32>(arg0);
    if (temp_r10 != 0u && gabi::load<u32>(temp_r10 + 8) == gabi::load<u32>(arg0 + 4)) {
        gabi::call<s32>(0x02747AE0, (s32)gabi::ea(sp8.get()), 0x10028394);
        return gabi::call<s32>(0x0222B5D8, (s32)gabi::load<u32>(arg0), (s32)gabi::ea(sp8.get()));
    }
    return 0;
}

VERIFY(0x0222E238, func_0222E238);
