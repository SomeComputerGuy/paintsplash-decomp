#include "paintsplash.h"

static void func_0257D210(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257D210, void, arg0);
    gabi::call<s32>(0x0231F554, gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u)), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0257D210, func_0257D210);
