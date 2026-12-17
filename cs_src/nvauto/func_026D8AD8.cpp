#include "paintsplash.h"

static u8 func_026D8AD8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D8AD8, u8, arg0, arg1);
    u32 pcVar1;
    s32 iVar2;
    u8 bVar3;

    if (arg1 == 0) {
        return 0u;
    }
    pcVar1 = gabi::load<u32>((u32)(arg0 + 0x140));
    if (gabi::load<s8>(pcVar1) == '\0') {
        bVar3 = 0u;
    } else {
        iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(pcVar1 + 4) + 0x34)), pcVar1, arg1, 0x100aa690, 0x100aa6a0, 0);
        bVar3 = (u8)(iVar2 != 0);
    }
    return bVar3;
}

VERIFY(0x026D8AD8, func_026D8AD8);
