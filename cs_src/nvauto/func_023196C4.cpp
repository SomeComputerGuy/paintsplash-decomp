#include "paintsplash.h"

static f32 func_023196C4()
{
    PAINTSPLASH_FUNC(0x023196C4, f32);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 == 0) {
        return gabi::load<f32>(0x10037240u);
    }
    return gabi::load<f32>(gabi::call<s32>(0x023205FC, temp_r3) + 0x24);
}

VERIFY(0x023196C4, func_023196C4);
