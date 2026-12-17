#include "paintsplash.h"

static void func_0229D5A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229D5A8, void, arg0);
    if (gabi::call<s32>(0x0229D3C8, arg0) != 0) {
        gabi::call<s32>(0x0229D45C, arg0, 3, gabi::load<s32>(arg0 + 4));
        return;
    }
    if (gabi::call<s32>(0x0229D4B4, arg0) != 0) {
        gabi::call<s32>(0x0229D45C, arg0, 2, gabi::load<s32>(arg0 + 4));
        return;
    }
    if (gabi::call<s32>(0x0231FC88, gabi::load<s32>(arg0 + 4)) != 0) {
        gabi::call<s32>(0x0229D58C, arg0 + 0x38);
    }
}

VERIFY(0x0229D5A8, func_0229D5A8);
