#include "paintsplash.h"

static void func_024836C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024836C0, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x02223384, gabi::load<s32>(0x100B5F58u), gabi::call<s32>(0x0211E564, arg0));
}

VERIFY(0x024836C0, func_024836C0);
