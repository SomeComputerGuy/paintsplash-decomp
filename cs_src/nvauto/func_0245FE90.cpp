#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_0245FE90 {
    u8 mBytes[0x24];
};

static s32 func_0245FE90(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0245FE90, s32, arg0);
    gabi::Local<Stack8_0245FE90> sp8;
    u32 temp_r11;
    u32 var_r4;

    temp_r11 = gabi::load<u32>(gabi::load<u32>(g_100B5EF8.get() + 0xC));
    var_r4 = 0u;
    if ((s32)gabi::load<u8>(temp_r11) != 0) {
        var_r4 = temp_r11;
    }
    gabi::call<s32>(0x02011D3C, arg0, gabi::call<s32>(0x0211E278, (s32)gabi::ea(sp8.get()), (s32)var_r4), 0, -1);
    gabi::call<s32>(0x02011918, (s32)gabi::ea(sp8.get()), 1, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return arg0;
}

VERIFY(0x0245FE90, func_0245FE90);
