#include "paintsplash.h"

static void func_02475EA8()
{
    PAINTSPLASH_FUNC(0x02475EA8, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x02212524, gabi::load<s32>(0x100B5F54u));
}

VERIFY(0x02475EA8, func_02475EA8);
