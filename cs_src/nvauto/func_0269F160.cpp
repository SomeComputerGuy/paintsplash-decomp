#include "paintsplash.h"

static void func_0269F160(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0269F160, void, arg0, arg1);
    s32 iVar1;
    u32 piVar2;

    iVar1 = gabi::load<s32>((u32)arg1);
    gabi::store<u32>((u32)(arg0 + 8), 0x14u);
    piVar2 = (u32)(arg0 + 8);
    if (gabi::load<s8>((u32)(arg1 + 5)) == '\0' || gabi::load<s8>((u32)(arg1 + 4)) == '\0') {
        gabi::store<u32>((u32)(arg0 + 0x10), 0u);
        gabi::store<s32>((u32)(arg0 + 0x14), gabi::load<s32>(piVar2));
        gabi::store<u32>((u32)(arg0 + 0xc), 0u);
        gabi::store<u32>((u32)arg0, piVar2);
        gabi::store<s32>((u32)(arg0 + 4), gabi::load<s32>(piVar2));
        return;
    }
    gabi::store<u32>((u32)(arg0 + 0xc), 0u);
    gabi::store<s32>((u32)(arg0 + 0x14), gabi::load<s32>(piVar2));
    gabi::store<s32>((u32)(arg0 + 0x10), iVar1 * 0xc);
    gabi::store<u32>((u32)arg0, piVar2);
    gabi::store<s32>((u32)(arg0 + 4), gabi::load<s32>(piVar2) + iVar1 * 0xc);
    return;
}

VERIFY(0x0269F160, func_0269F160);
