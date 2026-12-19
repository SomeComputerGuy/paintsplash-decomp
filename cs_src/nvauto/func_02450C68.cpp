#include "paintsplash.h"
#include "Class_1004973C.h"

static void func_02450C68(Class_1004973C* arg0)
{
    PAINTSPLASH_FUNC(0x02450C68, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = (s32)arg0->field_0x44.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0263CFA8, temp_r3, 3);
        arg0->field_0x44 = 0;
    }
    temp_r3_2 = (s32)arg0->field_0x40.get();
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x02675BC0, temp_r3_2, 3);
        arg0->field_0x40 = 0;
    }
}

VERIFY(0x02450C68, func_02450C68);
