#include "paintsplash.h"

static void func_02174158(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02174158, void, arg0);
    if (gabi::load<s32>(arg0 + 0x10) == 1) {
        gabi::call<s32>(0x0217334C, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 2) {
        gabi::call<s32>(0x021733C4, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 3) {
        gabi::call<s32>(0x021737E8, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 4) {
        gabi::call<s32>(0x021738A0, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 5) {
        gabi::call<s32>(0x02173EF8, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 6) {
        gabi::call<s32>(0x02173FDC, arg0);
    }
}

VERIFY(0x02174158, func_02174158);
