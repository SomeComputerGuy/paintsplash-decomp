#include "paintsplash.h"

static void func_0248B5E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248B5E8, void, arg0);
    gabi::store<s8>(0x100D69F9u, (s8)arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0248B5E8, func_0248B5E8);
