#include "paintsplash.h"

static s32 func_027271D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x027271D0, s32, arg0);
    gabi::call<s32>(0x0272A42C, arg0 + 0x48, gabi::load<s32>(arg0 + 0x2F4));
    return 0;
}

VERIFY(0x027271D0, func_027271D0);
