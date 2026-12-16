#include "paintsplash.h"

static void func_024753C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024753C8, void, arg0);
    gabi::call<s32>(0x02212418, gabi::load<s32>(0x100B5F54u), arg0, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024753C8, func_024753C8);
