#include "paintsplash.h"

static void func_02437760(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02437760, void, arg0);
    s32 temp_r0;

    temp_r0 = gabi::load<s32>(arg0 + 0x70);
    if (temp_r0 != 0 && temp_r0 != 3) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0xA8) + 0x34), arg0, 0);
    }
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0xA8) + 0x3C), arg0);
}

VERIFY(0x02437760, func_02437760);
