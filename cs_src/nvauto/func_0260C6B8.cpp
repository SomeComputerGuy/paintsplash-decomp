#include "paintsplash.h"

static void func_0260C6B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260C6B8, void, arg0);
    s32 temp_r12;

    gabi::call<s32>(0x02631F64, gabi::load<s32>(arg0 + 0x48), 0x1008EB68, 0, 0, 0);
    temp_r12 = gabi::load<s32>(arg0 + 0x48);
    gabi::store<s32>(temp_r12 + 0xE0, (s32)(gabi::load<s32>(temp_r12 + 0xE0) & 0xFFFFFFFDu));
}

VERIFY(0x0260C6B8, func_0260C6B8);
