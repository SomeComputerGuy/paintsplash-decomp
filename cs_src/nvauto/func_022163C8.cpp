#include "paintsplash.h"

static s32 func_022163C8()
{
    PAINTSPLASH_FUNC(0x022163C8, s32);
    s32 temp_r12;
    s32 temp_r31;
    u32 temp_r7;
    u32 var_r3;

    gabi::call<void>(0xC0004650, gabi::load<s32>(0x100B5F2Cu) + 0x16C, (s32)gabi::cpu->r[4]);
    temp_r7 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5F2Cu) + 0x160) + 0x2B8);
    temp_r12 = gabi::load<s32>(temp_r7 + 0x10); var_r3 = 0u;
    if (temp_r12 != 0 != 0) {
        var_r3 = temp_r7;
    }
    temp_r31 = gabi::call<s32>(0x02339C60, (s32)var_r3, 0x10024D78, 0);
    gabi::call<void>(0xC0004658, (s32)(gabi::load<u32>(0x100B5F2Cu) + 0x16C));
    return temp_r31;
}

VERIFY(0x022163C8, func_022163C8);
