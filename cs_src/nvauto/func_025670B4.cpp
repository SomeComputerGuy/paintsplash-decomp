#include "paintsplash.h"
#include "g_globals.h"

static void func_025670B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025670B4, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0226DBCC, arg0);
    gabi::store<s32>(temp_r3 + 0x530, (s32)(gabi::load<s32>(temp_r3 + 0x530) & 0xFFFFFFFBu));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025670B4, func_025670B4);
