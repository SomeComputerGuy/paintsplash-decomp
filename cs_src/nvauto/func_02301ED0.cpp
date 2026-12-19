#include "paintsplash.h"
#include "Class_02301ED0.h"

static s32 func_02301ED0(Class_02301ED0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02301ED0, s32, arg0, arg1, arg2);
    s32 var_r30;

    var_r30 = (s32)arg0->field_0x80.get();
    if (var_r30 == 0 && (((var_r30 = gabi::call<s32>(0x022FF1E8, gabi::ea(arg0))), var_r30 == 0 != 0) || arg2 == 0 && gabi::call<s32>(0x022FEA9C, gabi::ea(arg0), var_r30, 0) == 0)) {
        return 0;
    }
    return gabi::call<s32>(0x022F690C, gabi::ea(arg0) + 0x90, gabi::load<s32>(var_r30), arg1);
}

VERIFY(0x02301ED0, func_02301ED0);
