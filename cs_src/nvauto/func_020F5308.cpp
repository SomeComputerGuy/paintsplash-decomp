#include "paintsplash.h"
#include "Class_020F5308.h"
#include "g_globals.h"

static s32 func_020F5308(Class_020F5308* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020F5308, s32, arg0, arg1);
    s32 temp_r3;
    s32 var_r31;
    s32 callRet0;

    if (gabi::ea(arg0) == 0 || arg1 == 0) {
        return 0;
    }
    temp_r3 = gabi::call_ptr<s32>(g_100B3334.get(), 0xE0);
    if (temp_r3 == 0) {
        var_r31 = 0;
    } else {
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x0.get() + 0xC), gabi::ea(arg0));
        var_r31 = gabi::call<s32>(0x020F4C84, temp_r3, callRet0, 0, 6);
        if (var_r31 != 0) {
            gabi::call<void>(0x020F4F3C, var_r31, gabi::ea(arg0), arg1);
        }
    }
    return var_r31;
}

VERIFY(0x020F5308, func_020F5308);
