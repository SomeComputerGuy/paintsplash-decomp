#include "paintsplash.h"

static s32 func_026FEDBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026FEDBC, s32, arg0, arg1, arg2, arg3);
    gabi::store<s32>(arg1 + 4, gabi::load<s32>(arg0 + 0x1E4));
    gabi::store<s32>(arg1 + 0x80, gabi::load<s32>(arg0 + 0x1E8));
    gabi::store<s32>(arg1 + 0x7C, gabi::load<s32>(arg2 + 8));
    gabi::store<s32>(arg1 + 8, gabi::load<s32>(arg2 + 4));
    gabi::store<s32>(arg0 + 0x498, gabi::load<s32>(arg0 + 0x1E4) * (gabi::load<s32>(arg2 + 8) + 1));
    if (gabi::load<s32>(arg0 + 0x1C8) == 2) {
        if (gabi::call<s32>(0x026FECCC, arg0, arg3, arg0 + 0x1C8, arg0 + 0x28C, arg1 + 0x12) == 0) {
            return 0;
        }
        gabi::store<s8>(arg1 + 0x10, (s8)1);
        return 1;
    }
    return 1;
}

VERIFY(0x026FEDBC, func_026FEDBC);
