#include "paintsplash.h"

static void func_0222227C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0222227C, void, arg0, arg1, arg2);
    s32 iVar1;

    for (; 19999 < arg1; arg1 = arg1 + -20000) {
    }
    iVar1 = arg0 + 0xfbc + arg1;
    gabi::store<s8>((u32)(arg0 + 0xfbc + arg1), (s8)((u32)arg2 >> 0x18));
    gabi::store<s8>((u32)(iVar1 + 3), (s8)arg2);
    gabi::store<s8>((u32)(iVar1 + 2), (s8)((u32)arg2 >> 8));
    gabi::store<s8>((u32)(iVar1 + 1), (s8)((u32)arg2 >> 0x10));
    return;
}

VERIFY(0x0222227C, func_0222227C);
