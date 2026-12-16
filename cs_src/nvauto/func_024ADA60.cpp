#include "paintsplash.h"

static void func_024ADA60()
{
    PAINTSPLASH_FUNC(0x024ADA60, void);
    s32 temp_r31;

    if (gabi::load<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x68) & 0x80000000u) {
        gabi::call<s32>(0x022DECC0, gabi::load<s32>(0x100B5F04u));
    }
    temp_r31 = gabi::call<s32>(0x022DEB60, gabi::load<s32>(0x100B5F04u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, temp_r31);
}

VERIFY(0x024ADA60, func_024ADA60);
