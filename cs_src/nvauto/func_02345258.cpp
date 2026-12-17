#include "paintsplash.h"

static u32 func_02345258(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02345258, u32, arg0, arg1, arg2);
    s32 iVar1;

    gabi::store<u32>((u32)(arg0 + 4), 0u);
    if (arg1 == 0) {
        gabi::store<u32>((u32)arg0, 0u);
        return 1u;
    }
    iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)arg2), arg2, arg1);
    gabi::store<s32>((u32)arg0, iVar1);
    if (iVar1 == 0) {
        return 0u;
    }
    gabi::store<s32>((u32)(arg0 + 4), arg1);
    return 1u;
}

VERIFY(0x02345258, func_02345258);
