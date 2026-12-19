#include "paintsplash.h"
#include "g_globals.h"

static void func_02554FE8()
{
    PAINTSPLASH_FUNC(0x02554FE8, void);
    gabi::call<s32>(0x02290D28, (s32)g_100B5EFC.get(), 7, 5);
    gabi::call<s32>(0x02290D28, (s32)g_100B5EFC.get(), 0x10, 0xF);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02554FE8, func_02554FE8);
