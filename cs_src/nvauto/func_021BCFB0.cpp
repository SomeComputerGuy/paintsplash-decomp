#include "paintsplash.h"

static void func_021BCFB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021BCFB0, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 2) == 0) {
            gabi::call<s32>(0x021BCA80, arg0);
        }
        gabi::call<s32>(0x021BCE20, arg0);
        if (!(gabi::load<u32>(arg0 + 0x120) >> 0x14 & 1)) {
            gabi::call<s32>(0x02133EEC, arg0);
            gabi::call<s32>(0x02133218, arg0, gabi::load<s32>(arg0 + 0x2BC8), arg0, 0);
        }
    }
}

VERIFY(0x021BCFB0, func_021BCFB0);
