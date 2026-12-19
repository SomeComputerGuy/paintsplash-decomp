#include "paintsplash.h"
#include "g_globals.h"

static void func_022FC68C()
{
    PAINTSPLASH_FUNC(0x022FC68C, void);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0231E9DC, temp_r3, 0x100354E0, 1);
    }
}

VERIFY(0x022FC68C, func_022FC68C);
