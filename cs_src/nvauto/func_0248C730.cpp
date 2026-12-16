#include "paintsplash.h"

static void func_0248C730(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0248C730, void, farg0, farg1);
    gabi::store<f32>(gabi::load<u32>(0x100B5EC8u) + 0x11C, farg0);
    gabi::store<f32>(gabi::load<u32>(0x100B5EC8u) + 0x120, farg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0248C730, func_0248C730);
