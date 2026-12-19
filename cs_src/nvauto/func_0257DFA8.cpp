#include "paintsplash.h"
#include "g_globals.h"

static void func_0257DFA8()
{
    PAINTSPLASH_FUNC(0x0257DFA8, void);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (gabi::call<s32>(0x0231B9D0, temp_r3) != 0) {
        gabi::call<s32>(0x02321B4C, temp_r3);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0257DFA8, func_0257DFA8);
