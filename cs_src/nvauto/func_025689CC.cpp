#include "paintsplash.h"

static void func_025689CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025689CC, void, arg0, arg1);
    gabi::call<s32>(0x022EB0E4, gabi::call<s32>(0x0226DBCC, arg0), arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x025689CC, func_025689CC);
