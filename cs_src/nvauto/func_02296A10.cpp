#include "paintsplash.h"

static void func_02296A10()
{
    PAINTSPLASH_FUNC(0x02296A10, void);
    gabi::call<s32>(0x022648D0, gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u)), 7);
}

VERIFY(0x02296A10, func_02296A10);
