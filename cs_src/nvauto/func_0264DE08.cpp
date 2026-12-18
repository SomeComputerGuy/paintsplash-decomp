#include "paintsplash.h"

static void func_0264DE08(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0264DE08, void, arg0, arg1, arg2, arg3);
    u32 arg1_00;
    s8 cVar2;
    s32 iVar1;
    u32 pcVar3;

    arg1_00 = gabi::call<u32>(0x0264DD90, arg1);
    cVar2 = gabi::call<s8>(0x0264DAC0, arg0);
    if (cVar2 != '\0') {
        iVar1 = gabi::call<s32>(0x0264DB5C, arg0);
        if (iVar1 == 0) {
            gabi::call<void>(0x0264DB64, arg0, (s32)arg1_00, arg2, arg3);
            return;
        }
    }
    gabi::store<u32>((u32)(arg0 + 0x18), arg1_00);
    gabi::store<u8>((u32)(arg0 + 0x1c), (u8)(arg2 != 0));
    if (arg2 != 0) {
        pcVar3 = (u32)(arg2 + -1);
        do {
            pcVar3 = pcVar3 + 1;
        } while (gabi::load<s8>(pcVar3) != '\0');
        gabi::call<void>(0x020009DC, arg0 + 0x20, arg2, (s32)pcVar3 - arg2);
    }
    gabi::store<s32>((u32)(arg0 + 0x40), arg3);
    return;
}

VERIFY(0x0264DE08, func_0264DE08);
