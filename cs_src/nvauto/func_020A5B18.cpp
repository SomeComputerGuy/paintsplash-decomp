#include "paintsplash.h"

static u32 func_020A5B18(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020A5B18, u32, arg0, arg1);
    u32 uVar1;
    s32 iVar2;

    uVar1 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x14c)));
    if (uVar1 <= (u32)arg1) {
        return 0u;
    }
    if (arg1 == 0) {
        return gabi::load<u32>((u32)(arg0 + 0x18));
    }
    iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x14c)), arg0);
    return gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x20)) + (iVar2 - arg1) * 0x24 + -0x20));
}

VERIFY(0x020A5B18, func_020A5B18);
