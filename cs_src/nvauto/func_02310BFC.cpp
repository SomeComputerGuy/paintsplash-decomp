#include "paintsplash.h"

static void func_02310BFC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02310BFC, void, arg0);
    gabi::call<s32>(0x02306A78, arg0);
    if (gabi::call<s32>(0x02301BF8) == 0) {
        gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, arg0), 4, 0);
        gabi::store<s32>(arg0 + 0xC, 5);
        gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(0x1003689Cu));
    }
}

VERIFY(0x02310BFC, func_02310BFC);
