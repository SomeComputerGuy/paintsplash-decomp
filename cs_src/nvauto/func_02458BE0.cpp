#include "paintsplash.h"

static void func_02458BE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02458BE0, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x02115538, gabi::load<s32>(gabi::call<s32>(0x02414A40, gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x18) + 0xA8) + arg0 * 0x10);
}

VERIFY(0x02458BE0, func_02458BE0);
