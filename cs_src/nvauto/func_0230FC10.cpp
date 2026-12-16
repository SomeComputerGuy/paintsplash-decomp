#include "paintsplash.h"

static void func_0230FC10(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230FC10, void, arg0);
    if (gabi::call<s32>(0x02301F88, gabi::call<s32>(0x02306A78, arg0)) == 0) {
        gabi::store<s32>(gabi::load<u32>(0x100B5F78u) + 0x5C0, 0);
        gabi::store<s32>(gabi::load<u32>(0x100B5F78u) + 0x338, 0);
        gabi::call<s32>(0x02306A68, arg0, 0);
    }
}

VERIFY(0x0230FC10, func_0230FC10);
