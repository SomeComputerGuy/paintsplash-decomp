#include "paintsplash.h"

static void func_0260BF7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260BF7C, void, arg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 0x48);
    gabi::store<s8>(arg0 + 0x109, (s8)0);
    gabi::store<s32>(temp_r12 + 0xE0, (s32)(gabi::load<s32>(temp_r12 + 0xE0) & 0xFFFFFFF7u));
    gabi::call<s32>(0x02631F64, (s32)gabi::load<u32>(arg0 + 0x48), 0x1008EA14, 0, 0, 0);
    gabi::call<s32>(0x0243BF64, gabi::load<s32>(0x100B5EDCu), gabi::load<s32>(0x100B605Cu), 0);
}

VERIFY(0x0260BF7C, func_0260BF7C);
