#include "paintsplash.h"

static void func_02550CC4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02550CC4, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4), 0x10077E54);
    if (temp_r3 != 0) {
        gabi::store<s8>(temp_r3 + 8, (s8)arg0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02550CC4, func_02550CC4);
