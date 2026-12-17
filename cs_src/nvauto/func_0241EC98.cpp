#include "paintsplash.h"

static s32 func_0241EC98(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0241EC98, s32, arg0, arg1);
    s32 temp_r9;
    s32 var_r3;

    temp_r9 = gabi::load<s32>(arg0 + 0x2C);
    var_r3 = arg1;
    if (temp_r9 == 0 || gabi::load<s32>(arg0 + 0x30) - temp_r9 >> 2 == 0) {
        var_r3 = gabi::call<s32>(0x0220330C, var_r3);
        if (var_r3 != 0) {
            gabi::call<s32>(0x02633A30, arg0 + 0x2C8, 0x100456C8, 0x100456C0, gabi::load<s32>(var_r3 + 0x24), gabi::load<s32>(0x10092A74u), 0, 1, -1, gabi::load<f32>(0x10045538u));
            var_r3 = gabi::call<s32>(0x02634568, arg0 + 0x2C8, 0x100456D8, 0x100456C0, gabi::load<s32>(var_r3 + 0x2C), gabi::load<f32>(0x100456BCu));
        }
    }
    return var_r3;
}

VERIFY(0x0241EC98, func_0241EC98);
