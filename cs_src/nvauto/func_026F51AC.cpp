#include "paintsplash.h"
#include "Class_026F4E9C.h"
#include "g_globals.h"

static void func_026F51AC(Class_026F4E9C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026F51AC, void, arg0, arg1, arg2, arg3);
    s32 var_r11;
    s32 var_r3;

    var_r11 = 4; var_r3 = gabi::ea(arg0) + 0x2C; gabi::store<s32>(gabi::ea(arg0) + 0x218, arg2);
    do {
        gabi::call<void>(0x026F4EC8, var_r3);
        var_r11 -= 1;
        var_r3 += 0x20;
    } while (var_r11 != 0);
    gabi::call<void>(0x026F3F84, gabi::ea(arg0) + 0x10, g_100ABF24.get());
    arg0->field_0x1F4 = 0;
    gabi::call<void>(0x026DC448, (s32)arg0->field_0x238.get(), gabi::load<s32>(arg1));
    gabi::call<void>(0x026DC480, (s32)arg0->field_0x238.get(), gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x026DC4B0, (s32)arg0->field_0x238.get(), (s32)arg0->field_0x227.get());
    gabi::call<void>(0x026F4EF4, gabi::ea(arg0), arg1, arg3);
    gabi::call<void>(0x026DBD94, (s32)arg0->field_0x238.get());
    arg0->field_0xB1 = (s8)((s8)1);
}

VERIFY(0x026F51AC, func_026F51AC);
