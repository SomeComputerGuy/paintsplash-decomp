#include "paintsplash.h"
#include "g_globals.h"

static void func_02460FCC()
{
    PAINTSPLASH_FUNC(0x02460FCC, void);
    s32 temp_r3;

    if (!(gabi::call<s32>(0x025DDDF4) & 0x40)) {
        temp_r3 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1004B084);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02379F54, temp_r3);
        }
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02460FCC, func_02460FCC);
