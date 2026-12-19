#include "paintsplash.h"
#include "Class_10046D60.h"

static u8 func_024342B4(Class_10046D60* arg0)
{
    PAINTSPLASH_FUNC(0x024342B4, u8, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    u8 var_r30;

    var_r30 = 0u;
    if ((s32)arg0->field_0xB3E.get() != 0 && (s32)arg0->field_0xB3D.get() != 0 && (((temp_r3 = (s32)arg0->field_0x24.get()), temp_r3 == 0 != 0) || gabi::call<s32>(0x02436808, temp_r3) != 0) && (((temp_r3_2 = (s32)arg0->field_0x2C.get()), temp_r3_2 == 0 != 0) || gabi::call<s32>(0x02434B18, temp_r3_2) != 0)) {
        var_r30 = 1u;
    }
    return var_r30;
}

VERIFY(0x024342B4, func_024342B4);
