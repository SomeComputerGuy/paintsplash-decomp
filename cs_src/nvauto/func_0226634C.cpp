#include "paintsplash.h"

static void func_0226634C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226634C, void, arg0);
    s32 temp_r3;

    if (gabi::load<s32>(arg0 + 0x898) == 0 && gabi::load<s32>(arg0 + 0x37C) != -1) {
        temp_r3 = gabi::call<s32>(0x022872B4, gabi::load<s32>(0x100B497Cu));
        gabi::store<s32>(arg0 + 0x898, temp_r3);
        gabi::call<s32>(0x02286D1C, temp_r3, gabi::load<s32>(arg0 + 0x37C), arg0);
    }
}

VERIFY(0x0226634C, func_0226634C);
