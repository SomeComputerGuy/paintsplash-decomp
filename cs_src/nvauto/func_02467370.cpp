#include "paintsplash.h"

static void func_02467370(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02467370, void, arg0);
    gabi::call<s32>(0x02234EB8, gabi::load<s32>(0x100B5F64u), arg0, 0x1004C5E4, -1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02467370, func_02467370);
