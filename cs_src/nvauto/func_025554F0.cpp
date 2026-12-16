#include "paintsplash.h"

static void func_025554F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025554F0, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::call<s32>(0x0211E580, gabi::load<s32>(0x100B5EF8u) + 0xBE0));
}

VERIFY(0x025554F0, func_025554F0);
