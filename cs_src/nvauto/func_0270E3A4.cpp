#include "paintsplash.h"

static s32 func_0270E3A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x0270E3A4, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 temp_r3;

    if (arg4 == 0 || arg5 == 0) {
        return -0x98967C;
    }
    if (arg1 == 2) {
        if (arg3 != 0) {
            temp_r3 = gabi::call<s32>(0x0270DCBC, arg0, arg2);
            if (temp_r3 == 0 || gabi::call<s32>(0x027118E4, temp_r3) == 0) {
                gabi::store<s32>(arg5, arg4);
            }
        } else {
            goto block_9;
        }
    } else if (arg3 == 0) {
block_9:
        gabi::store<s32>(arg5, arg4);
    }
    return 0;
}

VERIFY(0x0270E3A4, func_0270E3A4);
