#include "paintsplash.h"

static void func_02577AC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02577AC0, void, arg0);
    gabi::call<s32>(0x02318194, gabi::load<s32>(0x100B5F08u), gabi::call<s32>(0x0226DBCC, arg0));
    gabi::call<s32>(0x0231876C, gabi::load<s32>(0x100B5F08u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02577AC0, func_02577AC0);
