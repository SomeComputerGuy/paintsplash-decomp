#include "paintsplash.h"

static void func_02267974(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02267974, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0 + 0x930);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022590BC, temp_r3, 3);
        gabi::store<s32>(arg0 + 0x930, 0);
    }
}

VERIFY(0x02267974, func_02267974);
