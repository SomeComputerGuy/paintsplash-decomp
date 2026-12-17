#include "paintsplash.h"

static void func_0231989C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231989C, void, arg0, arg1);
    s32 temp_r3;

    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x974) + 0x10C), arg1, 0x100372DC, 0, 0);
    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 == 0) {
        gabi::call<s32>(0x02263498, arg1, gabi::load<f32>(0x10037240u));
        gabi::call<s32>(0x023177D8, arg1);
        gabi::call<s32>(0x022578A4, arg1);
        return;
    }
    gabi::call<s32>(0x02263498, arg1, gabi::load<f32>(gabi::call<s32>(0x023205FC, temp_r3) + 0x24) + gabi::load<f32>(0x100372D8u));
    gabi::call<s32>(0x023177D8, arg1);
    gabi::call<s32>(0x022578A4, arg1);
}

VERIFY(0x0231989C, func_0231989C);
