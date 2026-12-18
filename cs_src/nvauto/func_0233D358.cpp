#include "paintsplash.h"

static u32 func_0233D358(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0233D358, u32, arg0, arg1, arg2, arg3);
    s32 iVar1;
    u32 puVar2;

    puVar2 = (u32)gabi::call<s32>(0x0233CCC0, arg0, arg1, arg3, 0);
    if (puVar2 == 0x0u) {
        puVar2 = gabi::call<u32>(0x0233AA58, 0, arg0, arg1, arg3, arg2);
        iVar1 = gabi::load<s32>((u32)(arg0 + 0x10));
        gabi::store<u32>((u32)((s32)puVar2 + iVar1), 0u);
        gabi::store<u32>((u32)((s32)puVar2 + iVar1 + 4), 0u);
        if (gabi::load<s32>(gabi::load<u32>((u32)(arg0 + 4))) == 0) {
            gabi::store<u32>((u32)(arg0 + 8), puVar2);
            gabi::store<u32>((u32)(arg0 + 0xc), puVar2);
        } else {
            gabi::store<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + gabi::load<s32>((u32)(arg0 + 0x10)) + 4), puVar2);
            gabi::store<u32>((u32)((s32)puVar2 + gabi::load<s32>((u32)(arg0 + 0x10))), gabi::load<u32>(gabi::load<u32>((u32)(arg0 + 4))));
            gabi::store<u32>((u32)(arg0 + 0xc), puVar2);
        }
        if ((arg2 & 1u) != 0) {
            if ((arg2 & 2u) == 0) {
                gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(puVar2 + 0xad * 4) + 0x24), puVar2);
                return puVar2;
            }
            gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(puVar2 + 0xad * 4) + 0x1c));
            return puVar2;
        }
    } else {
        gabi::store<u32>(puVar2 + 0xa1 * 4, gabi::load<u32>(puVar2 + 0xa1 * 4) + 1);
    }
    return puVar2;
}

VERIFY(0x0233D358, func_0233D358);
