#include "paintsplash.h"

static void func_024894F8()
{
    PAINTSPLASH_FUNC(0x024894F8, void);
    s32 iVar1;

    if (gabi::load<s8>((u32)(gabi::load<s32>(0x100B5F40u) + 0x15)) == '\0' && gabi::load<s8>((u32)(gabi::load<s32>(0x100B5F00u) + 0x9c)) == '\0') {
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
        return;
    }
    iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<u32>((u32)(iVar1 + 0x14), 0u);
    return;
}

VERIFY(0x024894F8, func_024894F8);
