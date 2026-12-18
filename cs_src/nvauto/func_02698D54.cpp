#include "paintsplash.h"

static u32 func_02698D54(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02698D54, u32, arg0);
    u32 uVar1;
    u32 uVar2;

    if (arg0 != 0 || ((arg0 = gabi::call<s32>(0x02413DAC, 0x34)), (u32)arg0 != 0x0u)) {
        gabi::call<void>(0x02745FEC, arg0, 2, 4, 0x2698e34);
        uVar1 = gabi::load<u32>(0x1009EBD0u);
        gabi::store<u32>((u32)(arg0 + 0x2c), 0u);
        gabi::store<u32>((u32)(arg0 + 0x20), uVar1);
        gabi::store<u32>((u32)(arg0 + 0x24), uVar1);
        gabi::store<u8>((u32)(arg0 + 0x30), 0u);
        gabi::store<u32>((u32)(arg0 + 0x28), 0u);
        gabi::store<u32>((u32)(arg0 + 8), 0u);
        gabi::store<u32>((u32)arg0, 0xffffffffu);
        uVar2 = gabi::load<u32>(0x1009EBD4u);
        gabi::store<u32>((u32)(arg0 + 4), 0xffffffffu);
        gabi::store<u32>((u32)(arg0 + 0x10), uVar2);
        gabi::store<u32>((u32)(arg0 + 0x1c), uVar1);
        gabi::store<u32>((u32)(arg0 + 0xc), uVar2);
        gabi::store<u32>((u32)(arg0 + 0x18), uVar1);
        gabi::store<u32>((u32)(arg0 + 0x14), uVar1);
        gabi::store<u8>((u32)(arg0 + 0x31), 0xffu);
    }
    return (u32)arg0;
}

VERIFY(0x02698D54, func_02698D54);
