#include "paintsplash.h"

static void func_025733FC(f32 farg0)
{
    PAINTSPLASH_FUNC(0x025733FC, void, farg0);
    gabi::call<s32>(0x0230C59C, gabi::load<s32>(gabi::load<u32>(0x100B5F20u) + 4), farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x025733FC, func_025733FC);
