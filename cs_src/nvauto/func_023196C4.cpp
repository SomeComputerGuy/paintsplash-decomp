#include "paintsplash.h"
#include "g_globals.h"

static f32 func_023196C4()
{
    PAINTSPLASH_FUNC(0x023196C4, f32);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 == 0) {
        return g_10037240.get();
    }
    return gabi::load<f32>(gabi::call<s32>(0x023205FC, temp_r3) + 0x24);
}

VERIFY(0x023196C4, func_023196C4);
