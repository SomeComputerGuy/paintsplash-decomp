#include "paintsplash.h"

static void func_021922A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021922A8, void, arg0);
    if (gabi::load<s32>(arg0 + 0x1F48) & 1) {
        gabi::call<s32>(0x02191F68, arg0, 1);
    }
    if (gabi::load<s32>(arg0 + 0x1F48) & 2) {
        gabi::call<s32>(0x02191F68, arg0, 2);
    }
    if (gabi::load<s32>(arg0 + 0x1F48) & 4) {
        gabi::call<s32>(0x02191F68, arg0, 4);
    }
    if (gabi::load<s32>(arg0 + 0x1F48) & 8) {
        gabi::call<s32>(0x02192064, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x1F48) & 0x10) {
        gabi::call<s32>(0x02192120, arg0);
    }
}

VERIFY(0x021922A8, func_021922A8);
