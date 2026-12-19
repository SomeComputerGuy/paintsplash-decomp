#include "paintsplash.h"
#include "Class_02428EC0.h"

static void func_02428EC0(Class_02428EC0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02428EC0, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r0_2;

    gabi::call<void>(0x02427698, gabi::ea(arg0), arg1);
    temp_r0 = (s32)arg0->field_0x4.get();
    if (temp_r0 != 0 && (s32)arg0->field_0x8.get() - temp_r0 >> 2 != 0) {
        if ((s32)arg0->field_0x68.get() == 0) {
            gabi::call<void>(0x02427740, gabi::ea(arg0), arg1);
            return;
        }
        gabi::call<void>(0x02427914, gabi::ea(arg0), arg1);
        temp_r0_2 = (s32)arg0->field_0x68.get();
        switch ((s32)(u32)temp_r0_2) {
        case 1:
            gabi::call<void>(0x024281CC, gabi::ea(arg0), arg1);
            return;
        case 2:
            gabi::call<void>(0x02428508, gabi::ea(arg0), arg1);
            return;
        case 4:
            gabi::call<void>(0x024287B0, gabi::ea(arg0), arg1);
            return;
        case 5:
            gabi::call<void>(0x024288E8, gabi::ea(arg0), arg1);
            break;
        }
    }
}

VERIFY(0x02428EC0, func_02428EC0);
