#include "paintsplash.h"

static void func_022328F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022328F0, void, arg0, arg1, arg2, arg3);
    u32 uVar1;
    u32 uVar2;

    if (gabi::load<s8>((u32)(arg0 + 0xdc)) != '\0' && gabi::load<s8>((u32)(arg0 + 0xdd)) == '\0') {
        return;
    }
    uVar1 = gabi::load<u32>((u32)(arg0 + 0xd8));
    if (uVar1 == 0) {
        return;
    }
    uVar2 = 0u;
    do {
        if ((uVar1 & 1) != 0) {
            gabi::store<s8>(arg1 + (u32)gabi::load<u8>((u32)arg2), (s8)arg3);
            gabi::store<s8>((u32)arg2, (s8)(gabi::load<s8>((u32)arg2) + '\x01'));
        }
        uVar2 = uVar2 + 1; uVar1 = uVar1 >> 1; arg3 = arg3 + 1;
    } while (uVar2 < 0x15);
    return;
}

VERIFY(0x022328F0, func_022328F0);
