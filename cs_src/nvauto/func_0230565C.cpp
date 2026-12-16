#include "paintsplash.h"

static void func_0230565C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230565C, void, arg0);
    u32 temp_r3;

    temp_r3 = gabi::load<u32>(arg0);
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x250) + 0x2C));
    }
}

VERIFY(0x0230565C, func_0230565C);
