#include "paintsplash.h"

static void func_022DE4F4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DE4F4, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x4EC, (s32)(gabi::load<s32>(arg0 + 0x4EC) | 0xC0000000u));
    if (gabi::load<s32>(arg0 + 0xC64) != 0) {
        gabi::call<s32>(0x0226FA24, arg0 + 0x67C, gabi::call<s32>(0x0225BB58, arg0), gabi::load<s32>(arg0 + 0xC64), 0);
    }
    gabi::call<s32>(0x022688A0, arg0);
}

VERIFY(0x022DE4F4, func_022DE4F4);
