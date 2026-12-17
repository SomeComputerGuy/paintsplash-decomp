#include "paintsplash.h"

static s32 func_021C08C4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C08C4, s32, arg0);
    s32 iVar1;
    s32 arg0_00;
    f64 dVar2;

    iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x2bb8);
    iVar1 = gabi::call<s32>(0x02134BE0, iVar1);
    arg0_00 = gabi::call<s32>(0x02166864, iVar1);
    iVar1 = 0;
    if (gabi::load<s8>((u32)(arg0_00 + 1)) != '\0') {
        dVar2 = gabi::call<f64>(0x0216302C, arg0_00, 0);
        iVar1 = gabi::ftoi(dVar2);
    }
    return iVar1;
}

VERIFY(0x021C08C4, func_021C08C4);
