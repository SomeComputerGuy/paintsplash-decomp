#include "paintsplash.h"

static void func_0248CB80()
{
    PAINTSPLASH_FUNC(0x0248CB80, void);
    gabi::store<s8>(gabi::load<u32>(0x100B5F40u) + 0x47, (s8)1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0248CB80, func_0248CB80);
