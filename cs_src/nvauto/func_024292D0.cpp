#include "paintsplash.h"

static u32 func_024292D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024292D0, u32, arg0, arg1);
    u32 uVar1;
    u32 piVar2;
    u32 uVar3;
    f64 dVar4;
    f64 dVar5;

    if (gabi::load<s8>((u32)(arg0 + 0x270)) == '\0' && gabi::load<s8>((u32)(arg0 + 0x271)) == '\0' && gabi::load<s8>((u32)(arg0 + 0x272)) == '\0') {
        if (gabi::load<s8>((u32)(arg0 + 0x273)) == '\0' && ((uVar1 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>(0x100B5EDCu)) + 0x14)))), (uVar1 & 0x40000000) != 0)) {
            dVar4 = gabi::call<f64>(0x0243BE8C, (s32)gabi::load<u32>(0x100B5EDCu));
            dVar5 = gabi::call<f64>(0x0243BE94, (s32)gabi::load<u32>(0x100B5EDCu));
            piVar2 = (u32)gabi::call<s32>(0x02130128, arg0, arg1);
            uVar3 = gabi::call<u32>(0x02425954, gabi::load<s32>(piVar2), gabi::ftoi(dVar4), gabi::ftoi(dVar5));
            return uVar3;
        }
    }
    return 0u;
}

VERIFY(0x024292D0, func_024292D0);
