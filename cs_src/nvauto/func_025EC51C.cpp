#include "paintsplash.h"

static void func_025EC51C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025EC51C, void, arg0, arg1);
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg1;
    temp_r0 = gabi::load<s32>(arg0 + 0xAC);
    if (temp_r0 == 0x12) {
        gabi::call<s32>(0x02746684, arg0 + 0xB2, 0x1008AA70);
    } else if (temp_r0 == 0xA) {
        gabi::call<s32>(0x02746684, arg0 + 0xB2, 0x1008AA5C);
    } else {
        if (var_r4 == 0) {
            var_r4 = 0x1008AA88;
        }
        gabi::call<s32>(0x02746684, arg0 + 0xB2, var_r4);
    }
    gabi::store<s8>(arg0 + 0x100, (s8)0);
}

VERIFY(0x025EC51C, func_025EC51C);
