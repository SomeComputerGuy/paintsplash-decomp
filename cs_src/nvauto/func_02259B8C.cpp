#include "paintsplash.h"

static void func_02259B8C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02259B8C, void, arg0, arg1);
    u32 temp_r3;

    gabi::call<s32>(0x02271220, arg1);
    temp_r3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02271240, arg0) + 0x24) + 0xCC));
    gabi::store<u8>(temp_r3 + 0x84, (u8)(gabi::load<u8>(temp_r3 + 0x84) | 0x20));
    gabi::call<s32>(0x02271230, arg0);
    gabi::store<s8>(arg0 + 0x1C8, (s8)0);
}

VERIFY(0x02259B8C, func_02259B8C);
