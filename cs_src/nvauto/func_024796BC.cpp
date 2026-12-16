#include "paintsplash.h"

static void func_024796BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024796BC, void, arg0);
    gabi::call<s32>(0x025C79D0, gabi::load<s32>(0x100B5F2Cu), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024796BC, func_024796BC);
