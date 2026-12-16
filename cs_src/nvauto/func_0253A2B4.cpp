#include "paintsplash.h"

static void func_0253A2B4(f32 farg0)
{
    PAINTSPLASH_FUNC(0x0253A2B4, void, farg0);
    gabi::call<s32>(0x022AB6F8, farg0, gabi::load<f32>(0x100735D0u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0253A2B4, func_0253A2B4);
