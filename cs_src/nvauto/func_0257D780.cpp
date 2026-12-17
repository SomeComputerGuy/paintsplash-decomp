#include "paintsplash.h"

static s32 func_0257D780(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257D780, s32, arg0);
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 == 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
        return 0;
    }
    temp_r31 = (gabi::load<s32>(gabi::call<s32>(0x0231B2BC, temp_r3)) & arg0) != 0;
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x0257D780, func_0257D780);
