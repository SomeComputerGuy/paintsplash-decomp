#include "paintsplash.h"

static s32 func_02591A80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02591A80, s32, arg0);
    s32 temp_r30;

    temp_r30 = gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x48);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return gabi::load<s32>(gabi::call<s32>(0x0259AEE4, temp_r30, arg0) + 4);
}

VERIFY(0x02591A80, func_02591A80);
