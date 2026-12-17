#include "paintsplash.h"

static s32 func_026B8290(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026B8290, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    u32 temp_r27;
    u32 temp_r27_2;

    temp_r27 = (u32)(arg0 + (arg1 - 9) * 0x10);
    temp_r27_2 = temp_r27 + 0x624;
    if ((s32)gabi::load<u8>(temp_r27 + 0x625) == 0 && (s32)gabi::load<u8>(temp_r27 + 0x624) == 0 && gabi::call<s32>(0x026BA190, (s32)temp_r27_2, arg0 + 0x204, arg2) == 0) {
        if (arg5 == 0) {
            gabi::call<s32>(0x026B8AE8);
        }
        return 0;
    }
    if ((s32)gabi::load<u8>(temp_r27 + 0x624) != 0) {
        gabi::call<s32>(0x026BA2E4, (s32)temp_r27_2, arg3, arg4);
    }
    return 1;
}

VERIFY(0x026B8290, func_026B8290);
