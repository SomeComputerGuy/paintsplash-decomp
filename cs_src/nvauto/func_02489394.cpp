#include "paintsplash.h"

static void func_02489394(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02489394, void, arg0, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x0212EA7C, gabi::load<s32>(0x100B5F40u), arg0, arg1);
}

VERIFY(0x02489394, func_02489394);
