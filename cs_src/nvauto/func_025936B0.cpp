#include "paintsplash.h"

static void func_025936B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025936B0, void, arg0);
    gabi::call<s32>(0x02662048, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x14), arg0);
    gabi::call<s32>(0x02640B4C, gabi::load<s32>(gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x28) + arg0 * 4 + 0x10), 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x025936B0, func_025936B0);
