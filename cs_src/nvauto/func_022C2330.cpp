#include "paintsplash.h"

static void func_022C2330(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C2330, void, arg0, arg1);
    s32 arg1_00;
    s32 iVar1;
    u8 bVar2;

    arg1_00 = gabi::call<s32>(0x02265370, arg1);
    iVar1 = gabi::call<s32>(0x0225B5D8, arg1);
    if ((gabi::load<u32>((u32)(iVar1 + 0x2c)) & 0x18000 & ((s32)(arg1_00 & 0x20 ? 0u : (u32)1 << (arg1_00 & 0x1F)))) != 0) {
        gabi::call<void>(0x022C4448, arg1, arg1_00);
        return;
    }
    bVar2 = gabi::call<u8>(0x022C1700, arg1);
    if (bVar2) {
        gabi::call<void>(0x022C17A8, arg1);
        return;
    }
    gabi::call<void>(0x022C2274, arg1);
    return;
}

VERIFY(0x022C2330, func_022C2330);
