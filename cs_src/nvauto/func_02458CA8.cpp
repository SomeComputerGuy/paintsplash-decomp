#include "paintsplash.h"

static void func_02458CA8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02458CA8, void, arg0, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x02011D3C, gabi::call<s32>(0x02115570, gabi::load<s32>(gabi::call<s32>(0x02414A40, gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x18) + 0xA8) + arg0 * 0x10), arg1, 0, -1);
}

VERIFY(0x02458CA8, func_02458CA8);
