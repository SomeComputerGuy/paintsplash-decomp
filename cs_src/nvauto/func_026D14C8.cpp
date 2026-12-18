#include "paintsplash.h"

static u32 func_026D14C8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026D14C8, u32, arg0, arg1, arg2);
    u32 uVar1;
    u32 uVar2;
    u32 pcVar3;

    uVar1 = gabi::call<u32>(0x026D147C, gabi::load<s32>((u32)arg0), arg1, arg2);
    pcVar3 = gabi::load<u32>((u32)(arg0 + 4));
    if (pcVar3 != 0x0u && gabi::load<s8>(pcVar3) != '\0') {
        uVar2 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(pcVar3 + 4) + 0x3c)), pcVar3);
        uVar1 = uVar1 | uVar2;
    }
    return uVar1;
}

VERIFY(0x026D14C8, func_026D14C8);
