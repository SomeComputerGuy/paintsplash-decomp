#include "paintsplash.h"

static void func_0222EE5C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222EE5C, void, arg0, arg1);
    u32 uVar1;

    uVar1 = gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg1 + 8)) + 0x10));
    gabi::store<u32>((u32)(arg0 + 0x1c), 0x40000u);
    gabi::store<u32>((u32)(arg0 + 8), 0x200u);
    gabi::store<u32>((u32)(arg0 + 0xc), 0x800u);
    gabi::store<u32>((u32)(arg0 + 0x10), 0x100u);
    gabi::store<u32>((u32)(arg0 + 0x18), uVar1);
    gabi::store<u32>((u32)(arg0 + 0x24), 0x40000u);
    gabi::store<u32>((u32)(arg0 + 0x20), 0x80000u);
    return;
}

VERIFY(0x0222EE5C, func_0222EE5C);
