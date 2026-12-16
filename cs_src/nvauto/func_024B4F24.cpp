#include "paintsplash.h"

static void func_024B4F24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024B4F24, void, arg0);
    gabi::call<s32>(0x02158B28, gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024B4F24, func_024B4F24);
