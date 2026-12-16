#include "paintsplash.h"

static void func_02587FA0()
{
    PAINTSPLASH_FUNC(0x02587FA0, void);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x024384C0, gabi::load<s32>(0x100B5F68u), 9);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, temp_r31);
}

VERIFY(0x02587FA0, func_02587FA0);
