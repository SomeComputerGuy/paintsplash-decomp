#include "paintsplash.h"

static void func_023FE2C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023FE2C4, void, arg0, arg1);
    u32 uVar1;
    s32 iVar2;
    u32 arg1_00;

    arg1_00 = 0u;
    if (gabi::load<s32>((u32)(arg0 + 0x417f2c)) != 0) {
        iVar2 = 0;
        do {
            uVar1 = gabi::call<u32>(0x023F6B3C, gabi::load<s32>((u32)(arg0 + 0x417f24)) + iVar2, arg1);
            if (uVar1 != 0) {
                gabi::call<void>(0x024017A8, arg0 + 0x417f30, (s32)arg1_00);
                return;
            }
            arg1_00 = arg1_00 + 1; iVar2 = iVar2 + 0x68;
        } while (arg1_00 < gabi::load<u32>((u32)(arg0 + 0x417f2c)));
    }
    return;
}

VERIFY(0x023FE2C4, func_023FE2C4);
