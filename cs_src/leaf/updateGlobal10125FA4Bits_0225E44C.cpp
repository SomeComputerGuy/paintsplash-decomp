#include "paintsplash.h"

static void updateGlobal10125FA4Bits_0225E44C(u32 mask, u32 flag)
{
    PAINTSPLASH_FUNC(0x0225E44C, void, mask, flag);
    be<u32>& global = *gabi::at<be<u32>>(0x10125FA4u);
    if ((s32)flag == 0)
        global &= ~mask;
    else
        global |= mask;
}

VERIFY(0x0225E44C, updateGlobal10125FA4Bits_0225E44C);
