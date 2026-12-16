#include "paintsplash.h"

static void func_02475690(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02475690, void, arg0);
    gabi::call<s32>(0x02212208, gabi::load<s32>(0x100B5F54u), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02475690, func_02475690);
