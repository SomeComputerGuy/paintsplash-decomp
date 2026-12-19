#include "paintsplash.h"
#include "Class_1002A810.h"

static u8 func_02269208(Class_1002A810* arg0)
{
    PAINTSPLASH_FUNC(0x02269208, u8, arg0);
    u32 temp_r3;
    u8 var_r0;

    temp_r3 = (u32)gabi::call<s32>(0x02254DD8, 1);
    var_r0 = 0u;
    if (arg0->field_0x958.get() == temp_r3 && arg0->field_0x95C.get() == temp_r3) {
        var_r0 = 1u;
    }
    return var_r0;
}

VERIFY(0x02269208, func_02269208);
