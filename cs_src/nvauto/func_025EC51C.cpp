#include "paintsplash.h"
#include "Class_025EC51C.h"

static void func_025EC51C(Class_025EC51C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025EC51C, void, arg0, arg1);
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg1;
    temp_r0 = (s32)arg0->field_0xAC.get();
    if (temp_r0 == 0x12) {
        gabi::call<s32>(0x02746684, gabi::ea(arg0) + 0xB2, 0x1008AA70);
    } else if (temp_r0 == 0xA) {
        gabi::call<s32>(0x02746684, gabi::ea(arg0) + 0xB2, 0x1008AA5C);
    } else {
        if (var_r4 == 0) {
            var_r4 = 0x1008AA88;
        }
        gabi::call<s32>(0x02746684, gabi::ea(arg0) + 0xB2, var_r4);
    }
    arg0->field_0x100 = (s8)((s8)0);
}

VERIFY(0x025EC51C, func_025EC51C);
