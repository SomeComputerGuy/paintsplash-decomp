#include "paintsplash.h"

static void func_024340B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024340B0, void, arg0);
    s32 iVar1;

    gabi::store<u8>((u32)(arg0 + 0xb3d), 0u);
    iVar1 = gabi::call<s32>(0x02433508, arg0);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x02433A6C, arg0);
        if (iVar1 != 0) {
            iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x24)) + 0xa8)) + 0x2c)));
            if (iVar1 != 0 && ((iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x2c)) + 0xa8)) + 0x2c)))), iVar1 != 0) && ((iVar1 = gabi::call<s32>(0x02433AEC, arg0)), iVar1 != 0)) {
                gabi::call<void>(0x02433E00, arg0);
                gabi::call<void>(0x02434030, arg0);
                goto LAB_02434158;
            }
            gabi::call<void>(0x02433F68, arg0);
        }
        gabi::call<void>(0x02434030, arg0);
    }
LAB_02434158:
    gabi::store<u32>((u32)(arg0 + 100), 0u);
    gabi::store<u8>((u32)(arg0 + 0xb3d), 1u);
    return;
}

VERIFY(0x024340B0, func_024340B0);
