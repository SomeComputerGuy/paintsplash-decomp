#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_023453B8()
{
    PAINTSPLASH_FUNC(0x023453B8, void);
    s32 var_ctr;
    s32 var_r10;
    u32 var_r12;
    u32 var_r6;
    u32 var_r11;

    var_r11 = 0x1012A6E4u;
    var_r10 = 0x100;
    var_r12 = 0u;
    do {
        var_ctr = 8;
        var_r6 = var_r12;
loop_2:
        var_r6 = var_r6 >> 1 ^ 0xEDB88320u & ~((var_r6 & 1) - 1);
        var_ctr -= 1;
        if (var_ctr != 0) {
            goto loop_2;
        }
        var_r10 -= 1;
        var_r12 += 1;
        gabi::store<u32>(var_r11 + 4, var_r6);
        var_r11 += 4;
    } while (var_r10 != 0);
    gabi::store<s32>(0x1012A6E4u, 0x02345344);
}

VERIFY(0x023453B8, func_023453B8);
