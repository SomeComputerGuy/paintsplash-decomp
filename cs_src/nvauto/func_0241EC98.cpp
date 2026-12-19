#include "paintsplash.h"
#include "Class_100458F0.h"
#include "g_globals.h"

static s32 func_0241EC98(Class_100458F0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0241EC98, s32, arg0, arg1);
    s32 temp_r9;
    s32 var_r3;

    temp_r9 = (s32)arg0->field_0x2C.get();
    var_r3 = arg1;
    if (temp_r9 == 0 || (s32)arg0->field_0x30.get() - temp_r9 >> 2 == 0) {
        var_r3 = gabi::call<s32>(0x0220330C, var_r3);
        if (var_r3 != 0) {
            gabi::call<s32>(0x02633A30, gabi::ea(arg0) + 0x2C8, 0x100456C8, 0x100456C0, gabi::load<s32>(var_r3 + 0x24), (s32)g_10092A74.get(), 0, 1, -1, g_10045538.get());
            var_r3 = gabi::call<s32>(0x02634568, gabi::ea(arg0) + 0x2C8, 0x100456D8, 0x100456C0, gabi::load<s32>(var_r3 + 0x2C), g_100456BC.get());
        }
    }
    return var_r3;
}

VERIFY(0x0241EC98, func_0241EC98);
