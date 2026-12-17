#include "paintsplash.h"

static void func_026795CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026795CC, void, arg0);
    s32 temp_r12;
    s32 temp_r3;

    gabi::call<s32>(0x0265E8E0);
    gabi::call<s32>(0x02630AE4, arg0 + 8);
    temp_r12 = gabi::load<s32>(arg0 + 0x38);
    if (temp_r12 != 0 && gabi::load<s32>(arg0 + 0x3C) - temp_r12 >> 2 != 0) {
        gabi::call<s32>(0x0238DB88, gabi::call<s32>(0x02630598, arg0 + 8, gabi::load<s32>(0x100B6258u)));
    }
    temp_r3 = gabi::load<s32>(arg0 + 0x100);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02679590, temp_r3);
    }
}

VERIFY(0x026795CC, func_026795CC);
