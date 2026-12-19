#include "paintsplash.h"
#include "Class_02416920.h"

static void func_02416CB8(Class_02416920* arg0)
{
    PAINTSPLASH_FUNC(0x02416CB8, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    if ((s32)arg0->field_0x10.get() != 0) {
        gabi::call<s32>(0x024169E4, gabi::ea(arg0));
        temp_r3 = (s32)arg0->field_0x1C.get();
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02418BDC, temp_r3);
        }
        temp_r3_2 = (s32)arg0->mChild0x20.get();
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x02415B58, temp_r3_2);
        }
        temp_r3_3 = (s32)arg0->field_0x18.get();
        if (temp_r3_3 != 0) {
            gabi::call<s32>(0x02423868, temp_r3_3);
        }
    }
}

VERIFY(0x02416CB8, func_02416CB8);
