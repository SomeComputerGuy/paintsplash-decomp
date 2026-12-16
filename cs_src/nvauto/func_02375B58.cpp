#include "paintsplash.h"

static void func_02375B58(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02375B58, void, arg0, arg1);
    s32 temp_r0;

    temp_r0 = gabi::load<s32>(arg0 + 0x1B8);
    gabi::store<s32>(arg1 + temp_r0, 0);
    gabi::store<s32>(arg1 + temp_r0 + 4, 0);
    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x1AC)) == 0) {
        gabi::store<s32>(arg0 + 0x1B0, arg1);
        gabi::store<s32>(arg0 + 0x1B4, arg1);
        return;
    }
    gabi::store<s32>(gabi::load<s32>(arg0 + 0x1B4) + gabi::load<s32>(arg0 + 0x1B8) + 4, arg1);
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x1B8), gabi::load<s32>(gabi::load<u32>(arg0 + 0x1AC)));
    gabi::store<s32>(arg0 + 0x1B4, arg1);
}

VERIFY(0x02375B58, func_02375B58);
