#include "paintsplash.h"

static void func_026F51AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026F51AC, void, arg0, arg1, arg2, arg3);
    s32 var_r11;
    s32 var_r3;

    var_r11 = 4; var_r3 = arg0 + 0x2C; gabi::store<s32>(arg0 + 0x218, arg2);
    do {
        gabi::call<void>(0x026F4EC8, var_r3);
        var_r11 -= 1;
        var_r3 += 0x20;
    } while (var_r11 != 0);
    gabi::call<void>(0x026F3F84, arg0 + 0x10, gabi::load<f32>(0x100ABF24u));
    gabi::store<s32>(arg0 + 0x1F4, 0);
    gabi::call<void>(0x026DC448, gabi::load<s32>(arg0 + 0x238), gabi::load<s32>(arg1));
    gabi::call<void>(0x026DC480, gabi::load<s32>(arg0 + 0x238), gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x026DC4B0, gabi::load<s32>(arg0 + 0x238), (s32)gabi::load<u8>(arg0 + 0x227));
    gabi::call<void>(0x026F4EF4, arg0, arg1, arg3);
    gabi::call<void>(0x026DBD94, gabi::load<s32>(arg0 + 0x238));
    gabi::store<s8>(arg0 + 0xB1, (s8)1);
}

VERIFY(0x026F51AC, func_026F51AC);
