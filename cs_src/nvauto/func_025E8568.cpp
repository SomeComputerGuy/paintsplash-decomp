#include "paintsplash.h"

static void func_025E8568(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025E8568, void, arg0, arg1, arg2);
    u16 var_r30;

    var_r30 = gabi::load<u16>(arg1);
    if ((s32)var_r30 >= 0x80) {
        var_r30 = 0x7Eu;
    }
    gabi::call<void>(0xC0004888, 0x101666AC, arg1 + 2, (s32)var_r30);
    gabi::store<s16>(0x101666AC + (var_r30 & 0xFFFFFFFEu), (s16)0);
    gabi::call<void>(0x026966C0, arg0, 0x101666AC, arg2, 0x20);
}

VERIFY(0x025E8568, func_025E8568);
