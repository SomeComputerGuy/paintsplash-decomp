#include "paintsplash.h"
#include "g_globals.h"

static u8 func_024894BC()
{
    PAINTSPLASH_FUNC(0x024894BC, u8);
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return gabi::load<u8>((u32)((s32)g_100B5F40.get() + 0x15));
}

VERIFY(0x024894BC, func_024894BC);
