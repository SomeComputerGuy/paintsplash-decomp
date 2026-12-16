#include "paintsplash.h"

static void func_0258C984()
{
    PAINTSPLASH_FUNC(0x0258C984, void);
    s32 temp_r31;

    if (gabi::load<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x68) & 0x80000000u) {
        gabi::call<s32>(0x024176D4, gabi::load<s32>(0x100B5F6Cu));
    }
    temp_r31 = gabi::call<s32>(0x02417110, gabi::load<s32>(0x100B5F6Cu));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, temp_r31 ^ 1);
}

VERIFY(0x0258C984, func_0258C984);
