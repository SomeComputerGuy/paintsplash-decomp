#include "paintsplash.h"
#include "Class_02716B54.h"

static s32 func_02716B54(Class_02716B54* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02716B54, s32, arg0, arg1);
    s32 temp_r0;
    s32 var_r3;

    var_r3 = 0;
    if (arg1 == 0) {
        return -1;
    }
    temp_r0 = (s32)arg0->field_0x48.get();
    if (temp_r0 != 0) {
        var_r3 = gabi::call<s32>(0x02731F34, temp_r0, arg1);
    }
    return var_r3;
}

VERIFY(0x02716B54, func_02716B54);
