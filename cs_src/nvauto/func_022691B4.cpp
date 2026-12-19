#include "paintsplash.h"
#include "Class_022691B4.h"

static u8 func_022691B4(Class_022691B4* arg0)
{
    PAINTSPLASH_FUNC(0x022691B4, u8, arg0);
    u32 temp_r3;
    u8 var_r0;

    temp_r3 = (u32)gabi::call<s32>(0x02254DD8, 3);
    var_r0 = 0u;
    if (arg0->field_0x958.get() == temp_r3 && arg0->field_0x95C.get() == temp_r3) {
        var_r0 = 1u;
    }
    return var_r0;
}

VERIFY(0x022691B4, func_022691B4);
