#include "paintsplash.h"

static void func_0250D99C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0250D99C, void, arg0, arg1);
    if (gabi::call<s32>(0x02414A40, arg0) != 0) {
        gabi::call<s32>(0x02247540, gabi::call<s32>(0x02244E94, arg0), arg1);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0250D99C, func_0250D99C);
