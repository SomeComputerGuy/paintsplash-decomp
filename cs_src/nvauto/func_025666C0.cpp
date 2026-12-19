#include "paintsplash.h"
#include "g_globals.h"

static void func_025666C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025666C0, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0226DBCC, arg0);
    gabi::store<u8>(temp_r3 + 0xC15, gabi::load<u8>(gabi::load<u32>(temp_r3 + 0x978) + 0x5C));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025666C0, func_025666C0);
