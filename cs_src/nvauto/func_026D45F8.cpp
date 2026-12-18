#include "paintsplash.h"

static u32 func_026D45F8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026D45F8, u32, arg0, arg1, arg2);
    s32 arg1_00;
    u32 arg2_00;
    u32 uVar1;

    arg1_00 = gabi::call<s32>(0x026D43D4, arg0 + 0x2d0);
    arg2_00 = gabi::call<u32>(0x026D43FC, arg0 + 0x2d0);
    if (arg2_00 <= (u32)arg2) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x2cc)) + 0x24)), arg0);
        gabi::call<void>(0x026D4424, arg0 + 0x314, arg1_00, 0);
        uVar1 = gabi::call<u32>(0x026D3E00, arg0 + 0x314, arg1, (s32)arg2_00);
        if (uVar1 == arg2_00) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x2cc)) + 0x2c)), arg0);
            gabi::call<void>(0x026D45EC, arg0 + 0x2d0, arg1);
            return 1u;
        }
    }
    return 0u;
}

VERIFY(0x026D45F8, func_026D45F8);
