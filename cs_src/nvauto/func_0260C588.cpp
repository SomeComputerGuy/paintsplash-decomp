#include "paintsplash.h"

static void func_0260C588(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260C588, void, arg0);
    s32 temp_r12;

    gabi::call<s32>(0x02631F64, gabi::load<s32>(arg0 + 0x48), 0x1008EB30, 0, 0, 0);
    temp_r12 = gabi::load<s32>(arg0 + 0x48);
    gabi::store<s32>(temp_r12 + 0xE0, gabi::load<s32>(temp_r12 + 0xE0) | 2);
}

VERIFY(0x0260C588, func_0260C588);
