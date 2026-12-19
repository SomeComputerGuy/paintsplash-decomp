#include "paintsplash.h"
#include "Class_02489B08.h"
#include "g_globals.h"

static s32 func_02489B08(Class_02489B08* arg0)
{
    PAINTSPLASH_FUNC(0x02489B08, s32, arg0);
    s32 temp_r3;
    s32 var_r30;
    s32 callRet0;

    var_r30 = 1;
    if (((s32)arg0->field_0x0.get() | (s32)arg0->field_0x4.get()) == 0 || gabi::call<s32>(0x02414A40, gabi::ea(arg0)) == 0 || ((temp_r3 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, gabi::ea(arg0)))), gabi::call<s32>(0x021B25D0, temp_r3) == 0 == 0) || gabi::call<s32>(0x021B5890, temp_r3) != 0) {
        var_r30 = 0;
    }
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    return var_r30;
}

VERIFY(0x02489B08, func_02489B08);
