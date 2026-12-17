#include "paintsplash.h"

static void func_0237A7EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237A7EC, void, arg0);
    s32 var_r3;

    if ((s32)gabi::load<u8>(arg0 + 0x74) == 0) {
        var_r3 = gabi::call<s32>(0x02413E40, 0x50, 4, 0x6C697665);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x0238FF44, var_r3, arg0);
        }
        gabi::call<void>(0x0237A164, arg0, var_r3);
        gabi::call<void>(0x02414A6C, arg0 + 0x98, (s32)gabi::cpu->r[4]);
        gabi::call<void>(0x02414A40, arg0 + 0x98);
        gabi::call<void>(0x023778A0, (s32)gabi::cpu->r[3], 0x1003BA14);
        gabi::store<u8>(arg0 + 0x74, 1u);
    }
}

VERIFY(0x0237A7EC, func_0237A7EC);
