#include "paintsplash.h"
#include "g_globals.h"

static u32 func_0248AD48()
{
    PAINTSPLASH_FUNC(0x0248AD48, u32);
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return gabi::load<u32>((u32)(gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x94)) + 0x3c)) & 1;
}

VERIFY(0x0248AD48, func_0248AD48);
