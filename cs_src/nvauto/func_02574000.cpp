#include "paintsplash.h"

static void func_02574000()
{
    PAINTSPLASH_FUNC(0x02574000, void);
    gabi::store<s8>(gabi::load<u32>(0x100B5F20u) + 0x921D, (s8)1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02574000, func_02574000);
