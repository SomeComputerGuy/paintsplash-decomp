#include "paintsplash.h"

static u8 func_0248B0F8()
{
    PAINTSPLASH_FUNC(0x0248B0F8, u8);
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return gabi::load<u8>((u32)(gabi::load<s32>(0x100B5F40u) + 0x34));
}

VERIFY(0x0248B0F8, func_0248B0F8);
