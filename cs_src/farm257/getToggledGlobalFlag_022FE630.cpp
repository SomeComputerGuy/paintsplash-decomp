#include "paintsplash.h"
#include "g_globals.h"

static u32 getToggledGlobalFlag_022FE630()
{
    PAINTSPLASH_FUNC(0x022FE630, u32);
    u32 result = gabi::call<u32>(0x0222199C, g_100B5F58.get(), g_100B5084.get());
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x022FE630, getToggledGlobalFlag_022FE630);
