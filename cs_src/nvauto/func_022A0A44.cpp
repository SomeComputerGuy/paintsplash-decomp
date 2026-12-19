#include "paintsplash.h"
#include "Class_022A1998.h"

static u8 func_022A0A44(Class_022A1998* arg0)
{
    PAINTSPLASH_FUNC(0x022A0A44, u8, arg0);
    s32 temp_r30;
    u8 var_r31;

    temp_r30 = (s32)arg0->field_0x4.get();
    var_r31 = 1u;
    if (gabi::call<s32>(0x02322688, temp_r30) == 0 && gabi::call<s32>(0x02322690, temp_r30) == 0 && gabi::call<s32>(0x02322680, temp_r30) == 0) {
        var_r31 = 0u;
    }
    return var_r31;
}

VERIFY(0x022A0A44, func_022A0A44);
