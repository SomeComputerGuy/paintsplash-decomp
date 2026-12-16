#include "paintsplash.h"

static void func_02458A00(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02458A00, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x02115618, gabi::load<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x30) + arg0 * 0x10);
}

VERIFY(0x02458A00, func_02458A00);
