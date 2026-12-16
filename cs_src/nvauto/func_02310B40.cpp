#include "paintsplash.h"

static void func_02310B40(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02310B40, void, arg0);
    gabi::call<s32>(0x02306A78, arg0);
    if (gabi::call<s32>(0x02301BF8) == 0) {
        gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, arg0), 3, 0);
        gabi::store<s32>(arg0 + 0xC, 3);
        gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(0x1003689Cu));
    }
}

VERIFY(0x02310B40, func_02310B40);
