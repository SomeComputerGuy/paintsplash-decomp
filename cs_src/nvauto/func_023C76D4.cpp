#include "paintsplash.h"
#include "Class_023C76D4.h"

static void func_023C76D4(Class_023C76D4* arg0)
{
    PAINTSPLASH_FUNC(0x023C76D4, void, arg0);
    s32 var_ctr;
    s32 var_r11;
    s32 var_r9;
    u32 var_r10;
    u32 var_r12;

    var_r9 = 0;
    var_r11 = 3;
    var_r10 = (u32)(gabi::ea(arg0) - 0x80);
    gabi::store<s32>(gabi::ea(arg0) + 4, gabi::call<s32>(0x02413FA0, 0xA00000, 0x20, 0x6D656D32));
    do {
        gabi::store<s32>(var_r10 + 0x90, 0);
        var_r10 += 0x90;
        var_ctr = 5;
        var_r12 = var_r10 - 0x18;
loop_2:
        gabi::store<s32>(var_r12 + 0x34, var_r9);
        var_r12 += 0x1C;
        var_ctr -= 1;
        if (var_ctr != 0) {
            goto loop_2;
        }
        var_r11 -= 1;
        var_r9 += 1;
    } while (var_r11 != 0);
}

VERIFY(0x023C76D4, func_023C76D4);
