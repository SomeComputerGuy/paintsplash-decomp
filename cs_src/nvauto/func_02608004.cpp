#include "paintsplash.h"
#include "Class_02608004.h"

static u8 func_02608004(Class_02608004* arg0)
{
    PAINTSPLASH_FUNC(0x02608004, u8, arg0);
    s32 temp_r0;
    u8 var_r31;

    temp_r0 = (s32)arg0->field_0x114.get();
    var_r31 = 1u;
    if (temp_r0 >= 9 && (temp_r0 != 0xA || gabi::call<s32>(0x026320CC, gabi::ea(arg0) + 0x18, 0) != 0)) {
        var_r31 = 0u;
    }
    return var_r31;
}

VERIFY(0x02608004, func_02608004);
