#include "paintsplash.h"

static void func_02305640(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02305640, void, arg0);
    u32 temp_r3;

    temp_r3 = gabi::load<u32>(arg0);
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x250) + 0x24));
    }
}

VERIFY(0x02305640, func_02305640);
