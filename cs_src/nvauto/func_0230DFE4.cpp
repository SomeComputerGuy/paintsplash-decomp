#include "paintsplash.h"
#include "Class_10036394.h"
#include "g_globals.h"

static void func_0230DFE4(Class_10036394* arg0)
{
    PAINTSPLASH_FUNC(0x0230DFE4, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        if (!(gabi::load<s32>(gabi::call<s32>(0x0231B2BC, temp_r3) + 4) & 3) && gabi::load<s32>(temp_r3 + 0x520) & 1) {
            gabi::call<s32>(0x021C7AC0, gabi::call<s32>(0x0225A598, temp_r3), 1, 0x100, 0);
            arg0->mIndex0xC = 7;
        }
    } else {
        arg0->mIndex0xC = 9;
    }
}

VERIFY(0x0230DFE4, func_0230DFE4);
