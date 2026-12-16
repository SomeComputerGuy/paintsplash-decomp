#include "paintsplash.h"

static void func_02593648(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02593648, void, arg0);
    gabi::call<s32>(0x02662048, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x14), arg0);
    gabi::call<s32>(0x02640B4C, gabi::load<s32>(gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x28) + arg0 * 4 + 0x10), 1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02593648, func_02593648);
