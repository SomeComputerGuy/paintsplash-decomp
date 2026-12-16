#include "paintsplash.h"

static void func_02571DA0()
{
    PAINTSPLASH_FUNC(0x02571DA0, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x0243BEAC, gabi::load<s32>(0x100B5EDCu));
}

VERIFY(0x02571DA0, func_02571DA0);
