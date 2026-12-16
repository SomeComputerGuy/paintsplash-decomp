#include "paintsplash.h"

static s32 func_0249BD64()
{
    PAINTSPLASH_FUNC(0x0249BD64, s32);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return 0;
}

VERIFY(0x0249BD64, func_0249BD64);
