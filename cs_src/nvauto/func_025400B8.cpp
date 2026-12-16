#include "paintsplash.h"

static void func_025400B8()
{
    PAINTSPLASH_FUNC(0x025400B8, void);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x025FDCD0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x025FD0F0, temp_r31);
}

VERIFY(0x025400B8, func_025400B8);
