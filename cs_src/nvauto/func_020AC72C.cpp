#include "paintsplash.h"
#include "Class_020AC6CC.h"

static void func_020AC72C(Class_020AC6CC* arg0)
{
    PAINTSPLASH_FUNC(0x020AC72C, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x40.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x020F6A54, temp_r3);
        arg0->field_0x40 = 0;
    }
}

VERIFY(0x020AC72C, func_020AC72C);
