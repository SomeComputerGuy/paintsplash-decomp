#include "paintsplash.h"

static s32 func_02435A54(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02435A54, s32, arg0, arg1);
    u8 temp_r0;
    u8 temp_r10;

    gabi::call<void>(0xC0004708);
    temp_r10 = gabi::load<u8>(arg0 + 0x41);
    if (temp_r10 >= 1 && temp_r10 <= 2) {
        temp_r0 = gabi::load<u8>(arg0 + 0x40);
        gabi::store<u8>(arg0 + 0x40, (u8)(temp_r0 & ~arg1));
        if ((s32)temp_r0 == 3) {
            gabi::store<u8>(arg0 + 0x41, 5u);
        }
        gabi::call<void>(0xC00047B0, arg0);
        return 1;
    }
    gabi::call<void>(0xC00047B0, arg0);
    return 0;
}

VERIFY(0x02435A54, func_02435A54);
