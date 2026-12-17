#include "paintsplash.h"

static void func_025BCBDC(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025BCBDC, void, arg0, arg1, farg0);
    u32 temp_r31;
    u32 temp_r31_2;
    u32 temp_r3;

    temp_r31 = (u32)(arg0 + arg1 * 0x28);
    temp_r31_2 = temp_r31 + 0x2A0;
    if ((gabi::load<s32>(temp_r31 + 0x2A8) | gabi::load<s32>(temp_r31 + 0x2AC)) != 0 && gabi::call<s32>(0x02414A40, (s32)(temp_r31_2 + 8)) != 0) {
        temp_r3 = (u32)gabi::call<s32>(0x02414A40, (s32)(temp_r31_2 + 8));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x74), temp_r3, 0, farg0);
    }
}

VERIFY(0x025BCBDC, func_025BCBDC);
