#include "paintsplash.h"

static void func_0224E4E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224E4E0, void, arg0);
    gabi::call<s32>(0x0224D838, arg0, 0x10029B2C, 0);
    gabi::call<s32>(0x0224CFF0, arg0, 0x10029B14, 0);
}

VERIFY(0x0224E4E0, func_0224E4E0);
