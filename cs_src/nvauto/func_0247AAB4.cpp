#include "paintsplash.h"

static void func_0247AAB4(f32 farg0)
{
    PAINTSPLASH_FUNC(0x0247AAB4, void, farg0);
    if (gabi::call<s32>(0x025A4438) == 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 0);
        return;
    }
    gabi::call<s32>(0x025A2F0C, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0247AAB4, func_0247AAB4);
