#include "paintsplash.h"

static s32 func_02191E94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02191E94, s32, arg0);
    s32 temp_r3;
    s32 var_r29;
    s32 var_r31;

    var_r29 = 0;
    var_r31 = gabi::load<s32>(arg0 + 0x66C);
    if (var_r31 != 0) {
        var_r31 = gabi::load<s32>(arg0 + 0x670) - var_r31 >> 2;
    }
    if (var_r31 > 0) {
loop_3:
        if (!(gabi::load<s32>(gabi::load<s32>(gabi::call<s32>(0x02130128, arg0 + 0x668, var_r29)) + 0x100) & 1)) {
            temp_r3 = gabi::call<s32>(0x022035BC, gabi::load<s32>(gabi::load<s32>(gabi::call<s32>(0x02130128, arg0 + 0x668, var_r29)) + 0xE0));
            if (temp_r3 != 0 && gabi::load<s16>(temp_r3 + 0x1A) != 0) {
                return 1;
            }
        }
        var_r31 -= 1;
        var_r29 += 1;
        if (var_r31 == 0) {
            return 0;
        }
        goto loop_3;
    }
    return 0;
}

VERIFY(0x02191E94, func_02191E94);
