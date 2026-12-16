#include "paintsplash.h"

static void func_025668AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025668AC, void, arg0);
    gabi::store<s8>(gabi::call<s32>(0x0226DBCC, arg0) + 0xC17, (s8)1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x025668AC, func_025668AC);
