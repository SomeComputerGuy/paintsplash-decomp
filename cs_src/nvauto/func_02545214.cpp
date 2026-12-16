#include "paintsplash.h"

static void func_02545214()
{
    PAINTSPLASH_FUNC(0x02545214, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x023E0ED8);
}

VERIFY(0x02545214, func_02545214);
