#include "paintsplash.h"

static void func_025662D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025662D8, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::store<s8>(gabi::call<s32>(0x0226DBCC, arg0) + 0xC14, (s8)1);
}

VERIFY(0x025662D8, func_025662D8);
