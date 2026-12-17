#include "paintsplash.h"

static s32 func_020F6A54(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F6A54, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x020274B4, arg0 + 8);
    if (temp_r3 == 0 && gabi::load<s32>(arg0 + 0xB4) != -1 && gabi::call<s32>(0x02027504, arg0 + 4) == 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x12C), arg0, 2);
        gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), arg0);
    }
    return temp_r3;
}

VERIFY(0x020F6A54, func_020F6A54);
