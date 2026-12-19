#include "paintsplash.h"
#include "Class_020A73AC.h"

static u8 func_020A73AC(Class_020A73AC* arg0)
{
    PAINTSPLASH_FUNC(0x020A73AC, u8, arg0);
    s32 temp_r3;
    u8 var_r31;

    temp_r3 = (s32)arg0->field_0x4.get();
    var_r31 = 0u;
    if (temp_r3 != 0 && gabi::call<s32>(0x020B6748, temp_r3) != 0) {
        var_r31 = 1u;
    }
    return var_r31;
}

VERIFY(0x020A73AC, func_020A73AC);
