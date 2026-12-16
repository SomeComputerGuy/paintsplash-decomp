#include "paintsplash.h"

static void func_02467534(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02467534, void, arg0);
    gabi::call<s32>(0x022351A8, gabi::load<s32>(0x100B5F64u), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02467534, func_02467534);
