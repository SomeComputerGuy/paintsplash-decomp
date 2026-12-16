#include "paintsplash.h"

static void func_02482510(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02482510, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x02221764, gabi::load<s32>(0x100B5F58u), gabi::call<s32>(0x0211E564, arg0));
}

VERIFY(0x02482510, func_02482510);
