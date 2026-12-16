#include "paintsplash.h"

static void func_0256931C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0256931C, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x02266080, gabi::call<s32>(0x0226DBCC, arg0));
}

VERIFY(0x0256931C, func_0256931C);
