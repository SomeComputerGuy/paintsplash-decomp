#include "paintsplash.h"

static void func_026F1B9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026F1B9C, void, arg0);
    s32 var_r27;
    s32 var_r28;
    s32 var_r29;

    gabi::store<s8>(arg0 + 0x27, (s8)1);
    gabi::call<void>(0x026F19F0, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x24) != 0) {
        gabi::call<void>(0x026DB0DC);
        gabi::call<void>(0x0269660C, (s32)gabi::cpu->r[3], arg0 + 0x178);
        gabi::store<u8>(arg0 + 0x24, 0u);
    }
    var_r28 = arg0 + 0x22C; var_r29 = arg0 + 0x26C; var_r27 = 4;
    do {
        gabi::call<void>(0x026F1A78, var_r29);
        gabi::call<void>(0x026F1A98, var_r28);
        var_r27 -= 1;
        var_r28 += 0x10;
        var_r29 += 0xC;
    } while (var_r27 != 0);
    if ((s32)gabi::load<u8>(arg0 + 0x29D) != 0) {
        gabi::call<void>(0xC0004790, arg0);
        gabi::store<u8>(arg0 + 0x29D, 0u);
    }
    gabi::call<void>(0x026F1AF8, arg0);
}

VERIFY(0x026F1B9C, func_026F1B9C);
