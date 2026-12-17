#include "paintsplash.h"

static void func_023093B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023093B8, void, arg0);
    if (gabi::call<s32>(0x022E18A4, 0) == 0) {
        gabi::call<s32>(0x022FF588, gabi::call<s32>(0x02306A78, arg0));
        gabi::store<s8>(gabi::load<u32>(gabi::call<s32>(0x02379F54, gabi::load<s32>(gabi::call<s32>(0x02306A78, arg0) + 0x10)) + 0x178) + 0x1D, (s8)0);
        gabi::call<s32>(0x022FCAB0, gabi::call<s32>(0x02306A78, arg0));
        if (gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, arg0), 2, 1) != 0) {
            gabi::store<s32>(arg0 + 0xC, 0x11);
            return;
        }
        gabi::call<s32>(0x02306A68, arg0, 0);
    }
}

VERIFY(0x023093B8, func_023093B8);
