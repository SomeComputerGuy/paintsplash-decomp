#include "paintsplash.h"
#include "Class_1002E068.h"

static void func_022ADB94(Class_1002E068* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022ADB94, void, arg0, arg1);
    u32 temp_r0;

    temp_r0 = arg0->field_0x18.get();
    if (temp_r0 != arg0->field_0x14.get()) {
        if ((s32)temp_r0 != 0) {
            gabi::call<s32>(0x02260FBC, arg1, 0x1002DFE0, 0x1F4);
        }
        if ((s32)arg0->field_0x14.get() == 1) {
            gabi::call<s32>(0x02260DD0, arg1, 0x1002DFEC, 0x1002DFE0, 0, 0);
        } else if ((s32)arg0->field_0x14.get() == 2) {
            gabi::call<s32>(0x02260DD0, arg1, 0x1002E000, 0x1002DFE0, 0, 0);
        }
    }
    arg0->field_0x18 = arg0->field_0x14.get();
}

VERIFY(0x022ADB94, func_022ADB94);
