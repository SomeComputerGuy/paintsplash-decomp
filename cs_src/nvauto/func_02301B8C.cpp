#include "paintsplash.h"

static void func_02301B8C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02301B8C, void, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4), 0x10035838);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0236C1A8, temp_r3, gabi::load<s32>(arg1 * 4 + gabi::load<s32>(arg0 + 0x70)) + 0x3C);
    }
}

VERIFY(0x02301B8C, func_02301B8C);
