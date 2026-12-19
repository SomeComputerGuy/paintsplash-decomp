#include "paintsplash.h"
#include "g_globals.h"

static void func_0248BD2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0248BD2C, void, arg0, arg1);
    s32 temp_r3;
    s32 var_r4;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r3 = gabi::call<s32>(0x0212D940, gabi::load<s32>(g_100B5F40.get() + 0x9C), arg1);
    var_r4 = temp_r3;
    if (temp_r3 == 0) {
        var_r4 = 0x10051EB5;
    }
    gabi::call<s32>(0x0211E278, arg0, var_r4);
}

VERIFY(0x0248BD2C, func_0248BD2C);
