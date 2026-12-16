#include "paintsplash.h"

static void func_0247A86C(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0247A86C, void, arg0, farg0, farg1);
    gabi::call<s32>(0x025A2CFC, arg0, farg0, farg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0247A86C, func_0247A86C);
