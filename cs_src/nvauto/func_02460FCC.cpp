#include "paintsplash.h"

static void func_02460FCC()
{
    PAINTSPLASH_FUNC(0x02460FCC, void);
    s32 temp_r3;

    if (!(gabi::call<s32>(0x025DDDF4) & 0x40)) {
        temp_r3 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1004B084);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02379F54, temp_r3);
        }
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02460FCC, func_02460FCC);
