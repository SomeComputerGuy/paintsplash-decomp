#include "paintsplash.h"

static s32 func_02493FE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02493FE4, s32, arg0);
    s32 iVar1;
    s32 iVar2;

    iVar1 = gabi::call<s32>(0x02122880, gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F40u) + 0x88)) + 0x20)), arg0);
    iVar2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    return iVar1;
}

VERIFY(0x02493FE4, func_02493FE4);
