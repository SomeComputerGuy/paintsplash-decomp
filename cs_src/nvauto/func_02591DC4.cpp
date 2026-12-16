#include "paintsplash.h"

static void func_02591DC4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02591DC4, void, arg0);
    gabi::call<s32>(0x0263E524, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0xC), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02591DC4, func_02591DC4);
