#include "paintsplash.h"

static void func_0257E78C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257E78C, void, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    gabi::call<s32>(0x0232274C, temp_r31, gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0257E78C, func_0257E78C);
