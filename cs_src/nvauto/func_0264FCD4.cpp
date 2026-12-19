#include "paintsplash.h"
#include "Class_0264FB6C.h"

static void func_0264FCD4(Class_0264FB6C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264FCD4, void, arg0, arg1);
    u32 temp_r10;
    u32 temp_r12;

    switch (arg1) {
    case 1:
        temp_r12 = (u32)(gabi::ea(arg0) + (s32)arg0->field_0x16E8.get() * 4);
        if (gabi::load<s32>(temp_r12 + 0x1658) == 0 || gabi::call<s32>(0x0263B4A8, gabi::load<s32>(temp_r12 + 0x1658)) != 0) {
            gabi::call<s32>(0x0264EFAC, gabi::ea(arg0), 2);
            return;
        }
        return;
    case 3:
        temp_r10 = (u32)(gabi::ea(arg0) + (s32)arg0->field_0x16F8.get() * 4);
        if (gabi::load<s32>(temp_r10 + 0x1658) == 0 || gabi::call<s32>(0x0263B4CC, gabi::load<s32>(temp_r10 + 0x1658)) != 0) {
            gabi::call<s32>(0x0264EFAC, gabi::ea(arg0), 4);
        }
        break;
    }
}

VERIFY(0x0264FCD4, func_0264FCD4);
