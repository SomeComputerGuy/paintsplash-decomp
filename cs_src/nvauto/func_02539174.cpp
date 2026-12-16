#include "paintsplash.h"

static void func_02539174(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02539174, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x022AB168, gabi::call<s32>(0x0226DBCC, arg0));
}

VERIFY(0x02539174, func_02539174);
