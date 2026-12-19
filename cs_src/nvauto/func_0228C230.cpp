#include "paintsplash.h"
#include "g_globals.h"

static u32 func_0228C230(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0228C230, u32, arg0);
    u32 uVar1;

    uVar1 = 0u;
    if (gabi::load<s32>((u32)((s32)g_100B5EFC.get() + 0x808c)) != 0) {
        uVar1 = gabi::call<u32>(0x021D707C, arg0, gabi::load<s32>((u32)((s32)g_100B5EFC.get() + 0x808c)) + 4);
    }
    return uVar1;
}

VERIFY(0x0228C230, func_0228C230);
