#include "paintsplash.h"

static u32 func_02725070(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02725070, u32, arg0, arg1, arg2, arg3);
    u32 uVar1;
    u32 puVar2;

    if (arg2 == 0 || arg3 == 0) {
        return 0xff676984u;
    }
    if ((u32)arg1 < gabi::load<u32>((u32)(arg0 + 0x14)) && ((puVar2 = gabi::load<u32>((u32)(arg1 * 4 + gabi::load<s32>((u32)arg0)))), puVar2 != 0x0u)) {
        uVar1 = gabi::load<u32>(puVar2);
        gabi::store<u32>((u32)arg2, 0u);
        gabi::store<u32>((u32)(arg2 + 4), uVar1);
        gabi::store<u32>((u32)arg3, gabi::load<u32>(puVar2 + 1 * 4));
        return 0u;
    }
    return 0xffffffffu;
}

VERIFY(0x02725070, func_02725070);
