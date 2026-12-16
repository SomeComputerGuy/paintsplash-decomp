#include "paintsplash.h"

static void func_02573088()
{
    PAINTSPLASH_FUNC(0x02573088, void);
    gabi::store<s32>(gabi::load<u32>(0x100B5F20u) + 0x8918, 3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02573088, func_02573088);
