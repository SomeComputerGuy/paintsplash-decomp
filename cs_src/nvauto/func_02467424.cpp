#include "paintsplash.h"

static s32 func_02467424(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02467424, s32, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x02234F60, gabi::load<s32>(0x100B5F64u), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x02467424, func_02467424);
