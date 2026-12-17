#include "paintsplash.h"

static u16 func_02718C84(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02718C84, u16, arg0, arg1);
    u16 temp_r5;

    if (arg1 == 0) {
        return (u16)-1;
    }
    temp_r5 = gabi::load<u16>(arg0 + 0x38);
    if (temp_r5 > 0x400) {
        gabi::store<u16>(arg0 + 0x38, 0x400u);
        gabi::call<void>(0xC0004888, arg1, gabi::load<s32>(arg0 + 0x3C));
    } else if ((s32)temp_r5 != 0) {
        gabi::call<void>(0xC0004888, arg1, gabi::load<s32>(arg0 + 0x3C));
    }
    return gabi::load<u16>(arg0 + 0x38);
}

VERIFY(0x02718C84, func_02718C84);
