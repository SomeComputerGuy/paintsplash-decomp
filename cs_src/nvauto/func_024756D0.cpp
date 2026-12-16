#include "paintsplash.h"

static void func_024756D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024756D0, void, arg0);
    gabi::call<s32>(0x022124C8, gabi::load<s32>(0x100B5F54u), gabi::call<s32>(0x02203570, gabi::call<s32>(0x0211E564, arg0)));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024756D0, func_024756D0);
