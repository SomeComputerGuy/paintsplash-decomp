#include "paintsplash.h"

static s32 func_02567C24(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02567C24, s32, arg0, arg1, arg2);
    s32 temp_r28;

    temp_r28 = gabi::call<s32>(0x0226DBCC, arg0);
    if (gabi::call<s32>(0x022ED72C, gabi::load<s32>(0x100B5F00u)) == 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
        return 0;
    }
    gabi::call<s32>(0x022ED210, gabi::load<s32>(0x100B5F00u), 1, temp_r28, arg1, arg2);
    gabi::call<s32>(0x02318360, gabi::load<s32>(0x100B5F08u), arg1);
    if ((u32)arg1 <= 4) {
        gabi::call<s32>(0x0224D8C0, (s32)gabi::load<u8>(arg1 + 0x10080000 + -0x4708), temp_r28, 0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return 1;
}

VERIFY(0x02567C24, func_02567C24);
