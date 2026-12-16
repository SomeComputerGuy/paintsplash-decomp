#include "paintsplash.h"

static u8 func_02593718(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02593718, u8, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x02662048, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x14), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return gabi::load<u8>(temp_r31 + 0x10);
}

VERIFY(0x02593718, func_02593718);
