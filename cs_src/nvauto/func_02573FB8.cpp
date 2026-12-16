#include "paintsplash.h"

static void func_02573FB8()
{
    PAINTSPLASH_FUNC(0x02573FB8, void);
    gabi::store<s8>(gabi::load<u32>(0x100B5F20u) + 0x921C, (s8)1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02573FB8, func_02573FB8);
