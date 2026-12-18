#include "paintsplash.h"

static u32 func_027110C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x027110C4, u32, arg0, arg1, arg2, arg3, arg4);
    u32 uVar1;

    if (arg1 == 0 || arg2 == 0 || arg3 == 0 || arg4 == 0) {
        return 0xff676984u;
    }
    uVar1 = gabi::call<u32>(0x027250D0, gabi::load<s32>((u32)(gabi::load<s32>(gabi::load<u32>((u32)arg0)) + 0x48)), gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(gabi::load<u32>((u32)arg0)) + 0x48)) + 0x18)), arg2, arg3);
    if (gabi::load<s8>((u32)(gabi::load<s32>((u32)arg0) + 0x438)) == '\0') {
        gabi::call<void>(0x02710FA4, arg0, arg1, arg4);
    } else {
        gabi::store<u8>((u32)(gabi::load<s32>((u32)arg0) + 0x438), 0u);
        uVar1 = 0x1e8489u;
        gabi::store<u32>((u32)arg3, 0u);
    }
    return uVar1;
}

VERIFY(0x027110C4, func_027110C4);
