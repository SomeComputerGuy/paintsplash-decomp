#include "paintsplash.h"
#include "g_globals.h"

static void func_0256B778(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0256B778, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0226DBCC, arg0);
    gabi::call<s32>(0x02263A6C, (s32)temp_r3, gabi::load<s32>(gabi::load<u32>(temp_r3 + 0x978) + 0x70));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0256B778, func_0256B778);
