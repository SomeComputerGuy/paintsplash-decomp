#include "paintsplash.h"

static void func_0257DFA8()
{
    PAINTSPLASH_FUNC(0x0257DFA8, void);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (gabi::call<s32>(0x0231B9D0, temp_r3) != 0) {
        gabi::call<s32>(0x02321B4C, temp_r3);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0257DFA8, func_0257DFA8);
