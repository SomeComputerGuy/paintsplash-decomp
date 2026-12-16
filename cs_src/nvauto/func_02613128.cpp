#include "paintsplash.h"

static void func_02613128(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02613128, void, arg0);
    s32 temp_r12;

    gabi::call<s32>(0x02631F64, gabi::load<s32>(arg0 + 0x54), 0x1008FCA4, 0, 0, 0);
    temp_r12 = gabi::load<s32>(arg0 + 0x54);
    gabi::store<s32>(temp_r12 + 0xE0, (s32)(gabi::load<s32>(temp_r12 + 0xE0) & 0xFFFFFFF7u));
}

VERIFY(0x02613128, func_02613128);
