#include "paintsplash.h"

static void func_02617B1C()
{
    PAINTSPLASH_FUNC(0x02617B1C, void);
    gabi::call<s32>(0x0242C63C, gabi::load<s32>(gabi::call<s32>(0x02611510) + 0x58));
}

VERIFY(0x02617B1C, func_02617B1C);
