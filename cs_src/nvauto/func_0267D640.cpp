#include "paintsplash.h"

static s32 func_0267D640(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267D640, s32, arg0, arg1);
    u16 temp_r0;

    if (arg0 == 0 || arg1 == 0) {
        return -1;
    }
    if ((u32)(gabi::load<u16>(arg0) - 3) >= 9 || ((temp_r0 = gabi::load<u16>(arg0 + 2)), (s32)temp_r0 == 1 == 0) && (s32)temp_r0 != 2 && (s32)temp_r0 != 6) {
        return -2;
    }
    gabi::store<s32>(arg1, 0x27CCC);
    return 0;
}

VERIFY(0x0267D640, func_0267D640);
