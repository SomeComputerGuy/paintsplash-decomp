#include "paintsplash.h"

static void func_0258CB04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0258CB04, void, arg0);
    gabi::call<s32>(0x02608E54, gabi::load<s32>(0x100B5F78u) + 0x340, 7, arg0, gabi::load<f32>(0x10082E94u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0258CB04, func_0258CB04);
