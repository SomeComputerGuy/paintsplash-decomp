#include "paintsplash.h"
#include "Class_02281DBC.h"

static s32 func_02321518(Class_02281DBC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02321518, s32, arg0, arg1);
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r3;

    temp_r31 = (s32)arg0->field_0xC9C.get();
    temp_r3 = gabi::call<s32>(0x022650D0, arg1);
    var_r3 = 0;
    if (temp_r3 != 0) {
        var_r3 = gabi::call<s32>(0x02286E8C, temp_r31, temp_r3, 0x1012611C);
    }
    return var_r3;
}

VERIFY(0x02321518, func_02321518);
