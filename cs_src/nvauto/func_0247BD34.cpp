#include "paintsplash.h"

static void func_0247BD34(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0247BD34, void, arg0, farg0, farg1, farg2);
    gabi::call<s32>(0x025A4208, gabi::call<s32>(0x0211E564, arg0), 0, farg0, farg1, farg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0247BD34, func_0247BD34);
