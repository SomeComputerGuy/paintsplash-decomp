#include "paintsplash.h"

static void func_02497DFC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02497DFC, void, arg0, arg1, arg2);
    gabi::call<s32>(0x0212C390, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x7C), 0, gabi::call<s32>(0x0211E564, arg0), arg1, arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02497DFC, func_02497DFC);
